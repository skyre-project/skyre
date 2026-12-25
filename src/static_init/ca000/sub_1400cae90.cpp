// name: StaticInit_Copy_14325a7f8_To_14325a7f0  // src: GUESS (confidence: medium) (copies one global to another at start-up; used by Json::Value::operator[] sub_140a7d610)
// sub_1400cae90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_14325a7f8 into DAT_14325a7f0
extern "C" unsigned long long DAT_14325a7f8;
extern "C" unsigned long long DAT_14325a7f0;

extern "C" unsigned long long sub_1400cae90() { return DAT_14325a7f0 = DAT_14325a7f8; }
