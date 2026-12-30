// name: UnitTestBGSProcedureUseIdleMarker  // src: FO4_PDB (?UnitTestBGSProcedureUseIdleMarker@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// sub_14048e9a0: bucket-chain lookup on singleton table; on hit, virtual-call entry object and release result.
#include "types/Struct_14045c7c0.h"
#include "global_names.h"  // global names

namespace {
struct Struct_14048e9a0_node;
}

namespace {
// Struct_14048e9a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048e9a0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* entryObj;                        // 08  src: GUESS (low)
    Struct_14048e9a0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048e9a0_node) == 0x18, "Struct_14048e9a0_node layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec9d0;

extern "C" long long sub_14048e9a0(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (medium) (singleton from ProcedureFactory::GetSingleton)
    unsigned int hash;  // src: GUESS (medium) (output of CRC32 over key)
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_kProcedureUseIdleMarkerParamTypes_ProcedureTypeName);
    char* buckets = (char*)self->buckets;  // src: GUESS (medium) (bucket table at +0x1820)
    long long ret = BGSProcedureTyped_kProcedureUseIdleMarkerParamTypes_ProcedureTypeName;  // src: GUESS (medium) (default return)
    if (buckets) {
        unsigned long long bucketIdx = (unsigned long long)hash &
                                       (unsigned long long)(self->bucketCount - 1);  // src: GUESS (medium) (power-of-two mask)
        Struct_14048e9a0_node* node = (Struct_14048e9a0_node*)(buckets + 0x18 * bucketIdx);  // src: GUESS (medium) (chain node in bucket)
        if (node->next) {
            unsigned long long key = BGSProcedureTyped_kProcedureUseIdleMarkerParamTypes_ProcedureTypeName;  // src: GUESS (medium) (lookup key)
            // walk the chain until the key matches or the chain end sentinel is reached
            while (node->key != key) {
                node = node->next;
                if ((char*)node == (char*)self->endMarker)
                    return key;
            }
            char* entryObj = (char*)node->entryObj;  // src: GUESS (medium) (entry object on hit)
            if (entryObj) {
                ret = (*(long long (**)(void*))(*(char**)entryObj + 0x8))(entryObj);
                if (ret)
                    return (*(long long (**)(void*, int))(*(char**)ret))((void*)ret, 1);
            }
        }
    }
    return ret;  // src: GUESS (low)
}
