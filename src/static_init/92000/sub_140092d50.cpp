// name: StaticInit_NiAnimationSDM_143211980  // src: GUESS (confidence: high) (constructs a global NiAnimationSDM with sub_140f671f0; no other use in our code)
// sub_140092d50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140f671f0(&DAT_143211980) (tail call)
extern "C" char DAT_143211980[];
extern "C" void* NiAnimationSDM_ctor(void*);  // 140f671f0

extern "C" void* sub_140092d50() { return NiAnimationSDM_ctor((void*)DAT_143211980); }
