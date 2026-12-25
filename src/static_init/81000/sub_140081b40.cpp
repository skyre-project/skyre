// name: StaticInit_AtExit_Actor_Object_1431e7950  // src: GUESS (confidence: medium) (only registers sub_14178af80 for exit, which hands it to sub_14178afaf; the global at 1431e7950; used by Actor::WeaponSwingCallBack sub_1406ca380)
// sub_140081b40 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178af80) (tail call)
extern "C" void ReleaseStaticRefCountedObject_8af80();  // 14178af80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140081b40() { return crt_atexit((void*)ReleaseStaticRefCountedObject_8af80); }
