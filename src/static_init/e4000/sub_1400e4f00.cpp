// name: StaticInit_NiMainSDM_14331c468  // src: GUESS (confidence: high) (constructs a global NiMainSDM with sub_140f062f0; no other use in our code)
// sub_1400e4f00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140f062f0(&DAT_14331c468) (tail call)
extern "C" char DAT_14331c468[];
extern "C" void* NiMainSDM_ctor(void*);  // 140f062f0

extern "C" void* sub_1400e4f00() { return NiMainSDM_ctor((void*)DAT_14331c468); }
