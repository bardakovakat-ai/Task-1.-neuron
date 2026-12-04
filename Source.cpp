#include<iostream>
using namespace std;
//Крок 1. Нейрон з фіксованими значеннями
void task1FixedNeuron() {
	// Вхідні значення нейрона
	double x1 = 1;
	double x2 = 0;

	// Ваги та зміщення нейрона
	double w1 = 0.6;
	double w2 = 0.4;
	double b = -0.5;

	double z = x1 * w1 + x2 * w2 + b;
	int y;
	if (z >= 0)
		y = 1;
	else
		y = 0;

	// Вивід суми z та результату y
	cout << "z = " << z << endl;
	cout << "y = " << y << endl;
}

// Крок 2. Введення входів з клавіатури
void task2KeyboardInput() {
	// Змінні для двох входів нейрона
	double x1, x2;
	cout << "Enter x1 and x2 in gap: ";
	cin >> x1 >> x2;

	// Ваги для кожного входу
	double w1 = 0.6;
	double w2 = 0.4;

	// Зміщення нейрона
	double b = -0.5;

	double z = x1 * w1 + x2 * w2 + b;
	int y;
	if (z >= 0)
		y = 1;
	else
		y = 0;

	cout << "z = " << z << endl;
	cout << "y = " << y << endl;
}

// Крок 3. Уся таблиця істинності одразу
void task3TruthScheme() {
	// Ваги для входів нейрона
	double w1 = 0.6;
	double w2 = 0.4;

	// Зміщення нейрона
	double b = -0.5;

	cout << "x1 x2 z y  " << endl;

	// Зовнішній цикл перебирає значення першого входу: 0 і 1
	for (int x1 = 0; x1 <= 1; x1++) {

		// Внутрішній цикл перебирає значення другого входу: 0 і 1
		for (int x2 = 0; x2 <= 1; x2++) {

			// Обчислюємо суму
			double z = x1 * w1 + x2 * w2 + b;
			int y;
			if (z >= 0)
				y = 1;
			else
				y = 0;

			cout << "x1 = " << x1 << " x2 = " << x2 << " z = " << z << " y = " << y << endl;

		}
	}
}
// Крок 4. Налаштовуємо нейрон на AND і OR
void step4AndOr() {
	// Ваги входів однакові
	double w1 = 1;
	double w2 = 1;

	// Зсуви для операцій AND та OR
	double and_b = -1.5;
	double or_b = -0.5;

	// Вказівник на зсув
	double* bias = {};

	int choose;

	// Яку операцію потрібно перевірити
	cout << "Enter 1 (AND); enter 2 (OR): " << endl;
	cin >> choose;

	// Якщо AND, вказівник зберігає адресу зсуву для AND
	if (choose == 1) {
		bias = &and_b;
		cout << "It's AND" << "\n ";
	}// Якщо OR, вказівник зберігає адресу зсуву для OR
	else if (choose == 2) {
		bias = &or_b;
		cout << "It's OR" << "\n ";
	} // Якщо введено інше число, повідомляємо про помилку й завершуємо програму
	else {
		cout << "choose between 1 or 2" << endl;
		return;
	}
	// Значення зсуву, на який вказує bias
	cout << "b = " << *bias << endl;
	// Зовнішній цикл перебирає значення першого входу: 0 і 1
	for (int x1 = 0; x1 <= 1; x1++) {
		// Внутрішній цикл перебирає значення другого входу: 0 і 1
		for (int x2 = 0; x2 <= 1; x2++) {
			double z = x1 * w1 + x2 * w2 + *bias;
			int y;
			if (z >= 0)
				y = 1;
			else
				y = 0;
	
			cout << "x1 = " << x1 << " x2 = " << x2 << " z = " << z << " y = " << y << endl;

		}
	}
}

// Крок 5. Елемент NOT
void step5Not() {
	// Ваги та зсув для операції NOT
	double w1 = -1;
	double w2 = 0;
	double b = 0.5;

	// Значення першого входу: 0 і 1
	for (int x1 = 0; x1 <= 1; x1++) {
		// Значення другого входу: 0 і 1
		for (int x2 = 0; x2 <= 1; x2++) {
			double z = x1 * w1 + x2 * w2 + b;
			int y;
			if (z >= 0)
				y = 1;
			else
				y = 0;
		
			cout << "x1 = " << x1 << " x2 = " << x2 << " z = " << z << " y = " << y << endl;

		}
	}
}

// Дослідження 1.1. Межі зсуву
#include<iostream>
using namespace std;
void research1_1Limits() {
	// Ваги входів нейрона
	double w1 = 1;
	double w2 = 1;

	// Значення зсуву від -2,5 до 0,5 із кроком 0,25
	for (int k = 0; k <= 12; k++) {
		double b = -2.5 + k * 0.25;

		// Кількість збігів результату 
		int concidenceAND = 0;
		int concidenceOR = 0;

		for (int x1 = 0; x1 <= 1; x1++) {
			for (int x2 = 0; x2 <= 1; x2++) {
				double z = x1 * w1 + x2 * w2 + b;
				double y;
				y = z >= 0 ? 1 : 0;

				int outputAND = x1 * x2;
				int outputOR = x1 + x2 - x1 * x2;

				// Якщо результат нейрона збігається з AND, збільшуємо кількість збігів 
				if (outputAND == y)
					concidenceAND++;
				// Якщо результат нейрона збігається з OR, збільшуємо кількість збігів 
				if (outputOR == y)
					concidenceOR++;
			}
		}
		cout << "bias " << "\t"
			<< "AND " << "\t"
			<< "OR " << "\t"
			<< "Conclusion: " << "\t" << endl;


		// Вивід поточного зсуву і кількості збігів із кожною операцією
		cout << b << "\t"
			<< concidenceAND << "/4" << "\t"
			<< concidenceOR << "/4" << endl;

		// Збіги з AND
		if (concidenceAND == 4)
			cout << "concidence with AND" << "\t";
		// Збіги з OR
		else if (concidenceOR == 4)
			cout << "concidence with OR" << "\t ";

		// Якщо немає збігу
		else
			cout << "no conclusion";
		cout << endl;

	}
}

// Дослідження 1.2. Інші ваги — інші проміжки
void research1_2Weights() {
	// Масиви з наборами ваг, які перевірятся далі
	double w1_weights[] = { 1, 2, 0.5, 1 };
	double w2_weights[] = { 1, 2, 0.5, 3 };

	// Чотири пари ваг із масивів
	for (int i = 0; i < 4; i++) {
		double w1 = w1_weights[i];
		double w2 = w2_weights[i];
		// Поточні ваги
		cout << "Wheights: w1 = " << w1 << "\t" << "w2 = " << w2 << "\n";

		double b;
		// Зсуви для ваг, що підходять для AND та OR
		if (w1 == 1 && w2 == 1) {
			for (b = -2; b < -1; b += 0.25)
				cout << "AND: b = " << b << endl;
			for (b = -1; b < 0; b += 0.25)
				cout << "OR: b = " << b << endl;
		}
		else if (w1 == 2 && w2 == 2) {
			for (b = -4; b < -2; b += 0.25)
				cout << "AND: b = " << b << endl;
			for (b = -2; b < 0; b += 0.25)
				cout << "OR: b = " << b << endl;
		}
		else if (w1 == 0.5 && w2 == 0.5) {
			for (b = -1; b < -0.5; b += 0.25)
				cout << "AND: b = " << b << endl;
			for (b = -0.5; b < 0; b += 0.25)
				cout << "OR: b = " << b << endl;
		}
		else if (w1 == 1 && w2 == 3) {
			for (b = -4; b < -3; b += 0.25)
				cout << "AND: b = " << b << endl;
			for (b = -1; b < 0; b += 0.25)
				cout << "OR: b = " << b << endl;
		}
		// Чотири комбінації входів
		for (int x1 = 0; x1 <= 1; x1++) {
			for (int x2 = 0; x2 <= 1; x2++) {
				double z = x1 * w1 + x2 * w2 + b;
				int y = z >= 0 ? 1 : 0;

				cout << "x1 = " << x1 << ", x2 = " << x2 << ", y = " << y << endl;
			}
		}
	}
}

// Перевірте себе 1
void selfCheck_1() {
	// Ваги
	int w1 = 1;
	int w2 = 1;

	// Зсув нейрона
	int bias = -1;

	for (int x1 = 0; x1 <= 1; x1++) {
		for (int x2 = 0; x2 <= 1; x2++) {
			double z = x1 * w1 + x2 * w2 + bias;
			int y = z >= 0 ? 1 : 0;
			cout << "(" << x1 << ";" << x2 << ")" << ": z = " << z << "; y = " << y << "\n";

		}
	}
	// Пояснення, чому цей нейрон не відповідає AND
	cout << "AND must have only one input combination with y = 1. This neuron has three y = 1 cases, therefore it is OR";
}

// Перевірте себе 2
void selfCheck_2() {
	cout << "Find w1, w2 and b for NAND: ";
	double b, w1, w2;

	for (int x1 = 0; x1 <= 1; x1++) {
		for (int x2 = 0; x2 <= 1; x2++) {
			cout << "x1 = " << x1 << " ;" << "x2 = " << x2 << endl;

			for (w1 = -2; w1 <= 2; w1 += 0.5) {
				for (w2 = -2; w2 <= 2; w2 += 0.5) {
					for (b = -2; b <= 2; b += 0.5) {
						double z = x1 * w1 + x2 * w2 + b;
						int y = z >= 0 ? 1 : 0;

						int values = (x1 == 1 && x2 == 1) ? 0 : 1;
						if (y == values) {
							cout << "(" << x1 << "; " << x2 << ")" << ": " << "y = " << y << ". " << "w1 = " << w1 << "; " << "w2 = " << w2 << "b = " << b << endl;
						}
					}
				}
			}
		}
	}
	cout << "b =" << b << "; " << "w1 = " << w1 << "; " << "w2 = " << w2 << endl;
}
// Виклик усіх частин
int main() {
	cout << "Step1" << endl;
	task1FixedNeuron();

	cout << "Step 2" << endl;
	task2KeyboardInput();

	cout << "Step 3" << endl;
	task3TruthScheme();

	cout << "Step 4" << endl;
	step4AndOr();

	cout << "Step 5" << endl;
	step5Not();

	cout << "research 1.1" << endl;
	research1_1Limits();

	cout << "research 1.2" << endl;
	research1_2Weights();

	cout << "self check 1" << endl;
	selfCheck_1();

	cout << "Self check 2" << endl;
	selfCheck_2();
	
	return 0;
}
