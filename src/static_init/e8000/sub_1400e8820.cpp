// name: StaticInit_AtExit_Object_14332e308  // src: GUESS (confidence: medium) (only registers sub_1417b25e0 for exit, which hands it to sub_1417b260f; the global at 14332e308; used by BGSAddonNode::AddMasterParticleSystemToManager sub_14025bc00)
// sub_1400e8820 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b25e0) (tail call)
extern "C" void sub_1417b25e0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e8820() { return crt_atexit((void*)sub_1417b25e0); }
