// name: RunStaticInitializer  // src: GUESS (confidence: low) (CRT$XCU initialiser; tail-calls sub_141536a40 on global DAT_1431df470, owner unclear)
// sub_14001bd70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_141536a40(&DAT_1431df470) (tail call)
extern "C" char DAT_1431df470[];
extern "C" void* ImageSpaceBaseData_ctor(void*);  // 141536a40

extern "C" void* sub_14001bd70() { return ImageSpaceBaseData_ctor((void*)DAT_1431df470); }
