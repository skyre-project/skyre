// name: StaticInit_Copy_1420cc310_To_1432048b0  // src: GUESS (confidence: medium) (copies one global to another at start-up; used by BSAudioManager::InitAudioPlatform sub_140559fd0)
// sub_140090600 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): copy the qword DAT_1420cc310 into DAT_1432048b0
extern "C" unsigned long long DAT_1420cc310;
extern "C" unsigned long long DAT_1432048b0;

extern "C" unsigned long long sub_140090600() { return DAT_1432048b0 = DAT_1420cc310; }
