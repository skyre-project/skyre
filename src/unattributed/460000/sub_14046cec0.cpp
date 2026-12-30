// name: UnitTestBGSProcedureFlee  // src: FO4_PDB (?UnitTestBGSProcedureFlee@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// sub_14046cec0: cloned from sub_1404834f0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14046cec0: hash-table lookup of DAT_1431ec798 in singleton table; invokes vfuncs on the matched value.
#include "types/Struct_14045c7c0.h"
#include "polymorphic_object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec798;

namespace {
struct HNode {
    unsigned long long key;
    void* value;
    HNode* next;
};
}

extern "C" void* sub_14046cec0(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (medium)
    unsigned hashValue;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashValue, BGSProcedureTyped_BGSProcedureBase_kProcedureFleeParamTypes_ProcedureTypeName);
    char* bucketArray = (char*)self->buckets;  // src: GUESS (medium)
    if (!bucketArray)
        return 0;
    unsigned long long bucketIndex = (unsigned long long)(self->bucketCount - 1) & (unsigned long long)hashValue;  // src: GUESS (medium)
    HNode* node = (HNode*)(bucketArray + bucketIndex * 0x18);  // src: GUESS (medium)
    if (!node->next)
        return 0;
    u64 lookupKey = BGSProcedureTyped_BGSProcedureBase_kProcedureFleeParamTypes_ProcedureTypeName;  // src: GUESS (medium)
    for (;;) {
        if (node->key == lookupKey)
            break;
        node = node->next;
        if ((char*)node == (char*)self->endMarker)
            return 0;
    }
    void* value = node->value;  // src: GUESS (medium)
    if (!value)
        return 0;
    // vtbl slot 1 (+0x8) on the matched value; no header type available for it
    void* result = (*(void* (**)(void*))(*(char**)value + 8))(value);  // src: GUESS (low)
    if (!result)
        return 0;
    // vtbl slot 0 on the result, called with flag 1
    return ((PolymorphicObject*)result)->DeletingDtor(1);
}
