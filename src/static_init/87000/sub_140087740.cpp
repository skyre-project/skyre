// name: StaticInit_AtExit_BSTempEffectWeaponBlood_BSTempEffectWeaponBlood_ClearEntries_1420b2f68  // src: GUESS (confidence: high) (only registers sub_14178d290 for exit, which calls BSTempEffectWeaponBlood::ClearEntries; the global at 1420b2f68; used by BSTempEffectWeaponBlood::FindOrCreateForNode sub_1404b5b30)
// sub_140087740 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178d290) (tail call)
extern "C" void AtExit_ClearWeaponBloodEntries();  // 14178d290
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140087740() { return crt_atexit((void*)AtExit_ClearWeaponBloodEntries); }
