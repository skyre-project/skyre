// name: BSTArray<IMovementAvoidanceManager::AvoidanceData,BSTArrayHeapAllocator>::ConstructItems<IMovementAvoidanceManager::AvoidanceData const &>  // src: FO4_PDB (??$ConstructItems@AEBUAvoidanceData@IMovementAvoidanceManager@@@?$BSTArray@UAvoidanceData@IMovementAvoidanceManager@@VBSTArrayHeapAllocator@@@@AEAAXIIAEBUAvoidanceData@IMovementAvoidanceManager@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.5, 5.4 above the next one)
// sub_1407941b0 -- fill `count` 0x2c-byte records, starting at record `index` of the array whose base
//   pointer is *a1, with the 0x2c-byte template at `src` (copied dword by dword, as retail does).

namespace {
// Struct_1407941b0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407941b0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x24];
};
static_assert(sizeof(Struct_1407941b0_unk00_el) == 0x2C, "Struct_1407941b0_unk00_el layout");
}

namespace {
// Struct_1407941b0_arrayBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407941b0_arrayBase {
    Struct_1407941b0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407941b0_arrayBase) == 0x8, "Struct_1407941b0_arrayBase layout");
}
extern "C" void sub_1407941b0(Struct_1407941b0_arrayBase* arrayBase /* src: GUESS (medium) */,
                              unsigned int index /* src: GUESS (high) */,
                              unsigned int count /* src: GUESS (high) */,
                              const int* src /* src: GUESS (high) */) {
    int* dst = (int*)(arrayBase->entries)[index].unk00;  // src: GUESS (medium) dst = current record
    for (unsigned int rec = 0; rec < count; ++rec, dst += 11) {  // src: GUESS (medium) record loop
        for (int k = 0; k < 11; ++k)  // src: GUESS (high) dword index within record
            dst[k] = src[k];
    }
}
