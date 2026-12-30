// name: UnitTestBGSProcedureSay  // src: FO4_PDB (?UnitTestBGSProcedureSay@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// sub_1404834f0: hash-table lookup of DAT_1431ec920 in singleton table; invokes vfuncs on the matched value.
#include "types/Struct_14045c7c0.h"
#include "polymorphic_object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec920;

namespace {
struct HNode {
    unsigned long long key;
    void* value;
    HNode* next;
};
}

extern "C" void* sub_1404834f0(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();
    unsigned keyHash;  // src: GUESS (medium) output of hashing the key
    BSCRC32_CRC_8Bytes(&keyHash, BGSProcedureTyped_BGSProcedureBase_kProcedureSayParamTypes_ProcedureTypeName);
    char* buckets = (char*)self->buckets;  // src: GUESS (medium) bucket array
    if (!buckets)
        return 0;
    unsigned long long bucketIdx = (unsigned long long)(self->bucketCount - 1) & (unsigned long long)keyHash;  // src: GUESS (medium) masked hash index
    HNode* node = (HNode*)(buckets + bucketIdx * 0x18);  // src: GUESS (medium) first node in bucket
    if (!node->next)
        return 0;
    u64 key = BGSProcedureTyped_BGSProcedureBase_kProcedureSayParamTypes_ProcedureTypeName;  // src: GUESS (medium) lookup key
    for (;;) {
        // walk the chain until the stored key matches
        if (node->key == key)
            break;
        node = node->next;
        if ((char*)node == (char*)self->endMarker)
            return 0;
    }
    void* entry = node->value;  // src: GUESS (medium) matched value
    if (!entry)
        return 0;
    void* resultObj = (*(void* (**)(void*))(*(char**)entry + 8))(entry);  // src: GUESS (low) object returned by vfunc slot 1
    if (!resultObj)
        return 0;
    return ((PolymorphicObject*)resultObj)->DeletingDtor(1);
}
