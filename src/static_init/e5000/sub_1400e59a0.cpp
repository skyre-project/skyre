// name: StaticInit_NiCollisionRegistration  // src: GUESS (confidence: medium) (calls NiCollision_EnsureRegistered for the flag at 14331dcb4)
// sub_1400e59a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140f25640(&DAT_14331dcb4) (tail call)
extern "C" char DAT_14331dcb4[];
extern "C" void* NiCollisionSDM_ctor(void*);  // 140f25640

extern "C" void* sub_1400e59a0() { return NiCollisionSDM_ctor((void*)DAT_14331dcb4); }
