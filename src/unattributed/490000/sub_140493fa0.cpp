// name: UnitTestBGSProcedureUseWeapon  // src: FO4_PDB (?UnitTestBGSProcedureUseWeapon@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 5.1 above the next one)
// sub_140493fa0: bucket lookup by global key, then virtual call chain on the found value
#include "types/Struct_14045c7c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140493fa0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140493fa0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* creator;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140493fa0_entry) == 0x18, "Struct_140493fa0_entry layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431eca00;

extern "C" long long sub_140493fa0(void) {
    Struct_14045c7c0* owner = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (low) (singleton returned by callee)
    unsigned hash;  // src: GUESS (medium) (CRC32 output of the global key)
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_kProcedureUseWeaponParamTypes_ProcedureTypeName);
    char* buckets = (char*)owner->buckets;  // src: GUESS (medium) (bucket array base)
    if (!buckets) return 0;
    unsigned long long bucketIdx = hash & (owner->bucketCount - 1);  // src: GUESS (medium) (masked by bucket count - 1)
    Struct_140493fa0_entry* entry = (Struct_140493fa0_entry*)(buckets + bucketIdx * 0x18);  // src: GUESS (medium) (0x18-byte bucket node)
    if (entry->next == 0) return 0;
    for (;;) {
        if (entry->key == BGSProcedureTyped_kProcedureUseWeaponParamTypes_ProcedureTypeName) break;
        entry = (Struct_140493fa0_entry*)entry->next;
        if ((char*)entry == (char*)owner->endMarker) return 0;  // src: GUESS (medium) (end sentinel of chain)
    }
    void* handle = entry->creator;  // src: GUESS (low) (value stored in matched node)
    if (handle) {
        void* resolved = (*(void* (**)(void*))(*(char**)handle + 8))(handle);  // src: GUESS (low) (object returned by vtable slot 1)
        if (resolved)
            return (*(long long (**)(void*, long long))(*(char**)resolved))(resolved, 1);
    }
    return 0;
}
