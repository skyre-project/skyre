// name: BSPortalGraphEntry_VisibilityMap_Init  // src: GUESS (confidence: medium) (CRT XCU initialiser zeroes DAT_14332de48, which four BSPortalGraphEntry visibility-map methods use)
// sub_1400e8170 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_14332de48) (tail call)
extern "C" char DAT_14332de48[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_1400e8170() { return BSReadWriteLock_ctor((void*)DAT_14332de48); }
