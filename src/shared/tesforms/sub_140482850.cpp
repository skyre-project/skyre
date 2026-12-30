// name: UnitTestBGSProcedureSandbox  // src: FO4_PDB (?UnitTestBGSProcedureSandbox@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 2.3 above the next one)
#include "types/Struct_14045c7c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140482850_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140482850_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140482850_node) == 0x18, "Struct_140482850_node layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec908;

// sub_140482850: hash-bucket lookup on DAT_1431ec908, then vtable dispatch on the matched value
extern "C" long long sub_140482850(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (medium) (singleton object the lookup runs on)
    unsigned hash;  // src: GUESS (medium) (CRC32 of the static key)
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_BGSProcedureBase_kProcedureSandboxParamTypes_ProcedureTypeName);
    long long result;  // src: GUESS (medium) (dispatch result, 0 when no match)
    char* table = (char*)self->buckets;  // src: GUESS (medium) (bucket table pointer)
    if (table) {
        unsigned long long bucketIndex = (unsigned long long)(self->bucketCount - 1) & (unsigned long long)hash;  // src: GUESS (medium) (masked bucket index)
        result = 3 * bucketIndex;
        Struct_140482850_node* node = (Struct_140482850_node*)(table + 0x18 * bucketIndex);  // src: GUESS (medium) (bucket entry, 0x18 stride)
        if (node->next) {
            result = BGSProcedureTyped_BGSProcedureBase_kProcedureSandboxParamTypes_ProcedureTypeName;
            while (node->key != BGSProcedureTyped_BGSProcedureBase_kProcedureSandboxParamTypes_ProcedureTypeName) {
                node = (Struct_140482850_node*)node->next;
                if ((char*)node == (char*)self->endMarker)
                    return result;
            }
            void* handler = node->handler;  // src: GUESS (low) (value stored in matched entry)
            if (handler) {
                result = (*(long long (**)(void*))(*(char**)handler + 8))(handler);
                if (result)
                    return (*(long long (**)(long long, int))(*(char**)result))(result, 1);
            }
        }
    }
    return result;
}
