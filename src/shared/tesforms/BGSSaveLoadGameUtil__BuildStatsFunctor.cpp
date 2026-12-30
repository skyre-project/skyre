// BGSSaveLoadGameUtil__BuildStatsFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadGameUtil__BuildStatsFunctor.h
#include "types/BGSSaveLoadGameUtil__BuildStatsFunctor.h"
#include "types/_nested.h"
#include "types/Struct_140636260.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
struct FormSaveRecord;
struct TESForm;
namespace {
// Struct_140636260_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636260_ptr {
    unsigned char formTypeBits;                // 00  src: GUESS (medium)
    unsigned char flagByte;                // 01  src: GUESS (low)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140636260_ptr) == 0x8, "Struct_140636260_ptr layout");
}
namespace {
// Struct_140636260_ctx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140636260_ctx::unk00; class not known)
struct Struct_140636260_ctx_unk00 {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_140636260_ctx_unk00) == 0x3C, "Struct_140636260_ctx_unk00 layout");
}
namespace {
// Struct_140636260_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140636260_ctx {
    Struct_140636260_ctx_unk00* statsMap;  // 00  src: GUESS (medium)
    void* ctxBuffer;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140636260_ctx) == 0x10, "Struct_140636260_ctx layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
extern "C" long long BGSSaveLoadStatsMap_SaveForm(void* self, TESForm* request, unsigned int a3, BGSSaveGameBuffer* outRecord);
extern "C" unsigned int BGSSaveLoadStatsMap_GetCompressedSize(void* self, FormSaveRecord* in);
extern "C" unsigned int BGSSaveFormBuffer_GetOverhead(void* self);
extern "C" unsigned int BGSUnloadedFormBuffer_GetDataSize(void* self);
extern "C" unsigned int BGSUnloadedFormBuffer_GetUncompressedSize(void* self);
extern "C" int BGSUnloadedFormBuffer_GetOverhead(void* self);
extern "C" void BGSSaveLoadStatsMap_AddForm(void* self, int a2, TESForm* a3, unsigned int key, int a5, unsigned int a6, int a7, unsigned int a8, unsigned int a9, char a10, char a11);
extern "C" unsigned int DAT_1420b55c0[];
namespace {
struct Entry {
    unsigned int key;
    unsigned int pad4;
    unsigned int val8;
    unsigned int padC;
    unsigned char* ptr10;
    void* next18;
};
}

// sub_140636260  name: BGSSaveLoadGameUtil::BuildStatsFunctor::operator()  // src: LE_MAP (??RBuildStatsFunctor@BGSSaveLoadGameUtil@@QBE?AW4ForEachResult@BSContainer@@IPAVBGSFormChanges@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140636260: iterates active 32-byte scatter table entries and registers them via sub_140633630
bool BGSSaveLoadGameUtil__BuildStatsFunctor::sub_140636260(void* ctx__p) {
    SKD_FN(140636260);
    clib::BSTScatterTableBody* scatterTable /* src: GUESS (low) */ = (clib::BSTScatterTableBody*)this;
    Struct_140636260_ctx* ctx /* src: GUESS (low) */ = (Struct_140636260_ctx*)ctx__p;
    Entry* entries = (Entry*)scatterTable->entries;  // src: GUESS (medium)
    Entry* cur = nullptr;
    Entry* endCur = nullptr;  // src: GUESS (medium)

    if (entries) {
        cur = entries;
        endCur = entries + scatterTable->capacity;
        bool found = false;  // src: GUESS (medium)
        do {
            if (cur >= endCur)
                break;
            if (cur->next18)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    Entry* end2 = entries ? (entries + scatterTable->capacity) : nullptr;  // src: GUESS (medium)

    while (cur != end2) {
        Struct_140636260_ptr* ptr = (Struct_140636260_ptr*)cur->ptr10;  // src: GUESS (medium)
        unsigned int key = cur->key;
        if (ptr) {
            if ((ctx->statsMap->unk38 >> 1) & 1) {
                goto next_entry;
            }
            unsigned char flagByte = ptr->flagByte;  // src: GUESS (low)
            unsigned int slotVal = cSaveGameFormTypes[ptr->formTypeBits & 0x3F];  // src: GUESS (low)
            int packedA = BGSUnloadedFormBuffer_GetOverhead(&cur->ptr10);  // src: GUESS (low)
            unsigned int packedB = BGSUnloadedFormBuffer_GetDataSize(&cur->ptr10);  // src: GUESS (low)
            unsigned int packedC = BGSUnloadedFormBuffer_GetUncompressedSize(&cur->ptr10);  // src: GUESS (low)
            BGSSaveLoadStatsMap_AddForm(ctx->statsMap, key, nullptr, slotVal, cur->val8, packedC, packedB, packedA, 0, flagByte, 0);
        } else {
            TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
            if (form) {
                BGSSaveLoadStatsMap_SaveForm(ctx->statsMap, form, cur->val8, (BGSSaveGameBuffer*)ctx->ctxBuffer);
                unsigned int unk21 = BGSSaveLoadStatsMap_GetCompressedSize(ctx->statsMap, (FormSaveRecord*)ctx->ctxBuffer);  // src: GUESS (low)
                Struct_140636260* ctxBuf = (Struct_140636260*)ctx->ctxBuffer;  // src: GUESS (low)
                unsigned int formTypeVal = form->formType;  // src: GUESS (medium)
                unsigned char flags20 = ctxBuf->unk20;  // src: GUESS (low)
                unsigned int packedFieldValue = ctxBuf->unk14;  // src: GUESS (low)
                unsigned int unk24 = BGSSaveFormBuffer_GetOverhead(ctxBuf);  // src: GUESS (low)
                BGSSaveLoadStatsMap_AddForm(ctx->statsMap, key, form, formTypeVal, cur->val8, packedFieldValue, unk21, unk24, 0, flags20, 0);
            }
        }
    next_entry:
        do {
            ++cur;
        } while (cur < endCur && !cur->next18);
    }

    return true;
}
