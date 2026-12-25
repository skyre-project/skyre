// name: NiTArrayGlobal_AtExit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; atexit-registers sub_1417b1fd0, the NiTArray vftable/teardown for DAT_1420cf180)
// sub_1400e5730 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b1fd0) (tail call)
extern "C" void sub_1417b1fd0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e5730() { return crt_atexit((void*)sub_1417b1fd0); }
