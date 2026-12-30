// name: UnitTestBGSProcedureFind  // src: FO4_PDB (?UnitTestBGSProcedureFind@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 2.1 above the next one)
// sub_1404693b0: cloned from sub_1404834f0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404693b0: hash-table lookup of DAT_1431ec780 in singleton table; invokes vfuncs on the matched value.
#include "types/Struct_14045c7c0.h"
#include "polymorphic_object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec780;

namespace {
struct HNode {
    unsigned long long key;
    void* value;
    HNode* next;
};
}

extern "C" void* sub_1404693b0(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();
    unsigned keyHash;  // src: GUESS (medium) (output of CRC32 of the lookup key)
    BSCRC32_CRC_8Bytes(&keyHash, BGSProcedureTyped_BGSProcedureBase_kProcedureFindParamTypes_ProcedureTypeName);
    char* buckets = (char*)self->buckets;  // src: GUESS (medium) (node array base)
    if (!buckets)
        return 0;
    // Bucket index: hash masked by (count - 1), as in a power-of-two table.
    unsigned long long bucketIdx = (unsigned long long)(self->bucketCount - 1) & (unsigned long long)keyHash;  // src: GUESS (medium)
    HNode* node = (HNode*)(buckets + bucketIdx * 0x18);  // src: GUESS (high) (0x18-byte HNode stride)
    if (!node->next)
        return 0;
    u64 lookupKey = BGSProcedureTyped_BGSProcedureBase_kProcedureFindParamTypes_ProcedureTypeName;  // src: GUESS (medium)
    for (;;) {
        if (node->key == lookupKey)
            break;
        node = node->next;
        if ((char*)node == (char*)self->endMarker)
            return 0;
    }
    void* obj = node->value;  // src: GUESS (low) (matched table value)
    if (!obj)
        return 0;
    void* child = (*(void* (**)(void*))(*(char**)obj + 8))(obj);  // src: GUESS (low) (result of vslot 1)
    if (!child)
        return 0;
    return ((PolymorphicObject*)child)->DeletingDtor(1);
}
