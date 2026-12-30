// name: TESQuest::ClearArraysFunctor::operator()  // src: FO4_PDB (??RClearArraysFunctor@TESQuest@@QEBA?AW4ForEachResult@BSContainer@@PEAVBGSDialogueBranch@@PEAV?$BSTArray@PEAVTESTopic@@VBSTArrayHeapAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 2.4 above the next one)
// sub_1403db240: conditional holder reset/cleanup; returns 1.
#include "types/_nested.h"

namespace {
// Struct_1403db240_cfg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403db240_cfg {
    unsigned char _pad_0[0x38];
    int state;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1403db240_cfg) == 0x40, "Struct_1403db240_cfg layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" int sub_1403db240(void* ctx /* src: GUESS (low) */, Struct_1403db240_cfg* cfg /* src: GUESS (low) */, clib::BSTArray<void>* holderArray /* src: GUESS (medium) */) {
    char* innerHolder;  // src: GUESS (medium)
    (void)ctx;
    try {
        if (holderArray) {
            if (holderArray->data) {
                BSTArrayHeapAllocator_Deallocate(holderArray);
                innerHolder = (char*)&holderArray->size;
                holderArray->size = 0;
            } else {
                innerHolder = (char*)&holderArray->size;
            }
            // cfg+0x38 is a small state field gating the cleanup path
            if (cfg && cfg->state < 2) {
                if (holderArray->data) {
                    BSTArrayHeapAllocator_Deallocate(holderArray);
                    *(int*)innerHolder = 0;
                }
                BSTArrayBase_dtor_e0ca0(innerHolder);
                BSTArrayHeapAllocator_dtor(holderArray);
                operator_delete_sized(holderArray, 0x18);
            }
        }
    } catch (...) {
        throw;
    }
    return 1;
}
