// name: TESForm_FormIDMap_Init  // src: GUESS (confidence: medium) (CRT XCU initialiser; global shared by TESForm::RemoveFromDataStructures, SetFormID, TESForm ctor)
// sub_14000ef30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_1421a3c98) (tail call)
extern "C" char DAT_1421a3c98[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_14000ef30() { return BSReadWriteLock_ctor((void*)DAT_1421a3c98); }
