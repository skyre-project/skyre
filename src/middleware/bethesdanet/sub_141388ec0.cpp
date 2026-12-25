// name: bnet::TomCryptLibrary::Initialize  // src: FO4_PDB (bnet::TomCryptLibrary::Initialize, obj ?, callerprop sim 0.80)
// sub_141388ec0: calls sub_1414133c0 on two .data tables, stores both int results to globals, returns the second.
extern "C" int register_hash(void*);  // 1414133c0
extern "C" char DAT_141b11020[];
extern "C" char DAT_141b0c260[];
extern "C" int DAT_1433598c8;
extern "C" int DAT_1433598cc;

extern "C" int sub_141388ec0() {
    DAT_1433598c8 = register_hash(DAT_141b11020);
    int r = register_hash(DAT_141b0c260);
    DAT_1433598cc = r;
    return r;
}
