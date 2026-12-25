// name: StaticInit_NiParticleSDM_14331f1c4  // src: GUESS (confidence: high) (constructs a global NiParticleSDM with sub_140f9eb80; no other use in our code)
// sub_1400e75d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140f9eb80(&DAT_14331f1c4) (tail call)
extern "C" char DAT_14331f1c4[];
extern "C" void* NiParticleSDM_ctor(void*);  // 140f9eb80

extern "C" void* sub_1400e75d0() { return NiParticleSDM_ctor((void*)DAT_14331f1c4); }
