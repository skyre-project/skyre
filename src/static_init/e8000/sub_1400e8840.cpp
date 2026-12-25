// name: BSParticleSystemManager_Init  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls zero-init of DAT_14332e310, which BSParticleSystemManager methods use)
// sub_1400e8840 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_14332e310) (tail call)
extern "C" char DAT_14332e310[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_1400e8840() { return BSReadWriteLock_ctor((void*)DAT_14332e310); }
