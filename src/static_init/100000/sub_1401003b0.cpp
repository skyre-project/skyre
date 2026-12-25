// name: StaticInit_TESImageSpaceHDRData_1433d40b0  // src: GUESS (confidence: high) (constructs a global TESImageSpaceHDRData with sub_141536a40; used by BSGraphics::InitializeGlobalTables sub_1402a6af0)
// sub_1401003b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_141536a40(&DAT_1433d40b0) (tail call)
extern "C" char DAT_1433d40b0[];
extern "C" void* ImageSpaceBaseData_ctor(void*);  // 141536a40

extern "C" void* sub_1401003b0() { return ImageSpaceBaseData_ctor((void*)DAT_1433d40b0); }
