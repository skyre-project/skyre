// name: StaticInit_NiParticleSDM_143230738  // src: GUESS (confidence: high) (constructs a global NiParticleSDM with sub_140f9eb80; no other use in our code)
// sub_14009b380 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140f9eb80(&DAT_143230738) (tail call)
extern "C" char DAT_143230738[];
extern "C" void* NiParticleSDM_ctor(void*);  // 140f9eb80

extern "C" void* sub_14009b380() { return NiParticleSDM_ctor((void*)DAT_143230738); }
