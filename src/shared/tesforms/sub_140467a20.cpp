// name: UnitTestBGSProcedureEscort  // src: FO4_PDB (?UnitTestBGSProcedureEscort@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// Hash-table lookup on a global key; if found, invoke the entry's vfuncs (slot 1 then slot 0 with arg 1).
#include "types/Struct_14045c7c0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140467a20_node;
}

namespace {
// Struct_140467a20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140467a20_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (low)
    Struct_140467a20_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140467a20_node) == 0x18, "Struct_140467a20_node layout");
}

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec758;

extern "C" long long sub_140467a20(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (low)
    long long result = 0;  // src: GUESS (high)
    unsigned hash;  // src: GUESS (medium)
    // CRC32 of the global key selects the starting bucket.
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_BGSProcedureBase_kProcedureEscortParamTypes_ProcedureTypeName);
    char* bucketTable = (char*)self->buckets;  // src: GUESS (medium)
    if (!bucketTable)
        return result;
    unsigned long long bucketSlot = (unsigned long long)hash & (unsigned long long)(self->bucketCount - 1);  // src: GUESS (low)
    bucketSlot = bucketSlot * 3;
    if (!*(long long*)(bucketTable + bucketSlot * 8 + 0x10))
        return result;
    Struct_140467a20_node* node = (Struct_140467a20_node*)(bucketTable + bucketSlot * 8);  // src: GUESS (medium)
    unsigned long long key = BGSProcedureTyped_BGSProcedureBase_kProcedureEscortParamTypes_ProcedureTypeName;  // src: GUESS (high)
    // Walk the chain until the key matches or the sentinel at self+0x18 is reached.
    do {
        if (node->key == key)
            goto found;
        node = node->next;
    } while ((char*)node != (char*)self->endMarker);
    return key;
found: {
    char* handler = (char*)node->handler;  // src: GUESS (medium)
    if (handler) {
        result = (*(long long (**)(void*))(*(char**)handler + 8))(handler);
        if (result)
            return (*(long long (**)(void*, int))(*(char**)result))((void*)result, 1);
    }
}
    return result;
}
