// TESLandTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLandTexture.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESLandTexture.cpp.
#include "types/TESLandTexture.h"
#include "types/TESFile.h"
#include "mem_scrap_buffer_field.h"
#include "skd_ints.h"
struct TESForm;

// Opaque_1402b69b0_scratchPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b69b0_scratchPtr;
extern "C" {
void TESForm_LoadForm(void* self, void* file);
extern "C" unsigned int TESForm_SetInitialized(TESForm* a, void* b);  // 1401e60b0
}
namespace {
struct LNode : MMObj {
    unsigned long long item;
    LNode* next;
    LNode(unsigned long long v) {
        item = v;
        next = 0;
    }
};
}

// sub_1402b69b0  name: TESLandTexture::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1402b69b0 -- TESLandTexture::Load (form vtbl[6]). Runs under the alloc-context tag 0x65.
// Rejects any record that is not type 0x14 (LTEX); otherwise TESForm header load
// (sub_1401e6900), then walks the subrecords: HNAM (2 B -> +0x28), INAM (4 B -> +0x3c),
// SNAM (1 B -> +0x38), MNAM (u32 -> +0x30), TNAM (u32 -> +0x20) -- u32s byte-swapped when the
// file's big-endian flag (+0x2e9) is set -- GNAM (appends a formID to the BSSimpleList at +0x40),
// VMAD (sub_1401e6640), EDID (read into a scrap buffer under tag 0x65 -> SetEditorID vtbl+0x198)
// and OBND (vtbl+0x130). Finishes with sub_1401e60b0(this, 0) and returns true.
bool TESLandTexture::Load(TESFile* mod) {
    SKD_FN(1402b69b0);
    AutoMemContext outer(MC_GAME_FORMS);
    if ((unsigned char)mod->GetTESForm() != 0x14) return false;
    TESForm_LoadForm(this, mod);
    for (;;) {
        char* dstField;  // src: GUESS (medium)
        unsigned dstLen;  // src: GUESS (medium)
        int subSig = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
        if (subSig <= 0x4D414E48) {
            if (subSig != 0x4D414E48) {
                switch (subSig) {
                case 0x44414D56:
                    this->LoadVMData(mod);
                    break;
                case 0x44494445: {
                    AutoMemContext inner(MC_GAME_FORMS);
                    ScrapBuf scratch(mod->actualChunkSize, 8);  // src: GUESS (medium)
                    Opaque_1402b69b0_scratchPtr* scratchPtr = (Opaque_1402b69b0_scratchPtr*)scratch.p;  // src: GUESS (medium)
                    mod->ReadData(scratchPtr, 0x200);
                    this->SetFormEditorID((const char*)scratchPtr);
                    break;
                }
                case 0x444E424F:
                    this->LoadObjectBound(mod);
                    break;
                case 0x4D414E47: {
                    unsigned value = 0;  // src: GUESS (medium)
                    mod->ReadData(&value, 4);
                    if (mod->isBigEndian) value = _byteswap_ulong(value);
                    if (value) {
                        u64 formId = value;  // src: GUESS (medium)
                        // GNAM appends to the grass list embedded at +0x40
                        LNode* tail = (LNode*)&this->textureGrassList;  // src: GUESS (medium)
                        for (LNode* node = tail->next; node; node = node->next) tail = node;
                        if (tail->item) {
                            tail->next = new LNode(formId);
                        } else {
                            tail->item = value;
                        }
                    }
                    break;
                }
                }
                goto next;
            }
            dstField = (char*)&this->havokData;
            dstLen = 2;
        } else {
            int sigOffset = subSig - 0x4D414E49;  // src: GUESS (low)
            if (sigOffset) {
                int sigOffset4 = sigOffset - 4;  // src: GUESS (low)
                if (!sigOffset4) {
                    unsigned value = 0;  // src: GUESS (medium)
                    mod->ReadData(&value, 4);
                    if (mod->isBigEndian) value = _byteswap_ulong(value);
                    *(unsigned long long*)&this->materialType = value;
                    goto next;
                }
                int sigOffset10 = sigOffset4 - 6;  // src: GUESS (low)
                if (sigOffset10) {
                    if (sigOffset10 == 1) {
                        unsigned value = 0;  // src: GUESS (medium)
                        mod->ReadData(&value, 4);
                        if (mod->isBigEndian) value = _byteswap_ulong(value);
                        *(unsigned long long*)&this->textureSet = value;
                    }
                    goto next;
                }
                dstField = (char*)&this->specularExponent;
                dstLen = 1;
            } else {
                dstField = (char*)&this->shaderTextureIndex;
                dstLen = 4;
            }
        }
        mod->ReadData(dstField, dstLen);
    next:
        if (!mod->NextChunk()) {
            TESForm_SetInitialized(this, (void*)(false));
            return true;
        }
    }
}
