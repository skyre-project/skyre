// name: StaticInit_NiAnimationSDM_143204050  // src: GUESS (confidence: high) (constructs a global NiAnimationSDM with sub_140f671f0; no other use in our code)
// sub_14008cff0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140f671f0(&DAT_143204050) (tail call)
extern "C" char DAT_143204050[];
extern "C" void* NiAnimationSDM_ctor(void*);  // 140f671f0

extern "C" void* sub_14008cff0() { return NiAnimationSDM_ctor((void*)DAT_143204050); }
