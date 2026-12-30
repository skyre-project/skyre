// name: EffectSetting::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14014a630 (SkyrimSE.exe 1.7.104.0): post-load fixup: resolve ~15 form-id slots to typed forms (RTTI cast), adjust flags at +0x68 by LIGH/effect table, finish via sub_1404a6940 and sub_1401e60b0
#include "types/EffectSetting.h"
#include "global_names.h"  // global names

namespace {
// Struct_14014a630_effectSounds_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14014a630_effectSounds_data_el {
    unsigned char unk00[0x10];          // 00
};
}

namespace {
// Struct_14014a630_g_EffectSetting_InitItemImpl_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14014a630_g_EffectSetting_InitItemImpl_data_el {
    unsigned int flags;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];         // 04
};
}

namespace {
// Struct_14014a630_lVar9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014a630_lVar9 {
    unsigned char _pad_0[0x8];
    int formReference;                          // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14014a630_lVar9) == 0xC, "Struct_14014a630_lVar9 layout");
}
namespace {
template <typename T> inline T& at(void* p, long long off) { return *reinterpret_cast<T*>(static_cast<char*>(p) + off); }
}
extern "C" {
unsigned long long TESForm_GetFile(void* self, int which);
void TESForm_AddCompileIndex(int* id, unsigned long long ctx);
unsigned long long TESForm_GetFormByNumericID(int id);
void* RTDynamicCast_a97da(void* obj, long long off, void* src, void* dst, int isref);  // __RTDynamicCast
void TESForm_SetInitialized(void* self, int v);
void BGSMenuDisplayObject_InitComponent(void* a, void* b);
void BGSKeywordForm_InitComponent(void* a, void* b);
void TESCondition_InitItem(void* a, void* b);
void* BGSAudio_GetSoundDescriptor_59a10(int id);
void BSTArrayBase_MoveItems(void* arr, void* base, unsigned long long idx, int from, int count, unsigned long long esz);
extern char DAT_142076028[];
extern char desc_1420db9f8[];   // TESForm
extern char desc_1420dc1b8[];   // TESObjectLIGH
extern char desc_1420dbd58[];   // TESEffectShader
extern char desc_1420dbda8[];   // BGSProjectile
extern char desc_1420dbd80[];   // BGSExplosion
extern char desc_1420dbd30[];   // BGSArtObject
extern char desc_1420dbd08[];   // BGSImpactDataSet
extern char desc_1420dbdd0[];   // BGSDualCastData
extern char desc_1420dc188[];   // BGSReferenceEffect
extern char desc_1420dba18[];   // SpellItem
extern char desc_1420dc168[];   // BGSPerk
extern char desc_1420dc138[];   // TESImageSpaceModifier
}

namespace {
inline void link_form(void* self, long long off, void* dst) {
    int local = at<int>(self, off);
    if (local == 0) return;
    unsigned long long ctx = TESForm_GetFile(self, -1);
    TESForm_AddCompileIndex(&local, ctx);
    unsigned long long v = TESForm_GetFormByNumericID(local);
    if (dst) v = (unsigned long long)RTDynamicCast_a97da((void*)v, 0, desc_1420db9f8, dst, 0);
    at<unsigned long long>(self, off) = v;
}
}

extern "C" void sub_14014a630(EffectSetting* self) {
    if ((self->formFlags >> 3 & 1) != 0) return;
    BGSMenuDisplayObject_InitComponent(&static_cast<BGSMenuDisplayObject&>(*self), (char*)self);
    BGSKeywordForm_InitComponent(&static_cast<BGSKeywordForm&>(*self), (char*)self);
    {
        int local = *(int*)&self->data.associatedForm;
        if (local != 0) {
            TESForm_AddCompileIndex(&local, TESForm_GetFile((char*)self, -1));
            *(unsigned long long*)&self->data.associatedForm = TESForm_GetFormByNumericID(local);
        }
    }
    link_form((char*)self, 0x88, desc_1420dc1b8);
    link_form((char*)self, 0x98, desc_1420dbd58);
    link_form((char*)self, 0xa0, desc_1420dbd58);
    link_form((char*)self, 0xc8, desc_1420dbda8);
    link_form((char*)self, 0xd0, desc_1420dbd80);
    link_form((char*)self, 0xe8, desc_1420dbd30);
    link_form((char*)self, 0xf0, desc_1420dbd30);
    // table of 16-byte entries at +0x168, count at +0x178: resolve each, erase those that fail
    {
        unsigned int* size = (unsigned int*)&self->effectSounds.size;
        unsigned long long uVar8 = 0;
        unsigned int arraySize = *size;
        int copy = 0;
        if (arraySize != 0) {
            do {
                copy = (int)uVar8;
                Struct_14014a630_lVar9* dstEntry = (Struct_14014a630_lVar9*)&((Struct_14014a630_effectSounds_data_el*)self->effectSounds.data)[uVar8];
                int local = dstEntry->formReference;
                if (local != 0) {
                    TESForm_AddCompileIndex(&local, TESForm_GetFile((char*)self, -1));
                    long long formReference = (long long)BGSAudio_GetSoundDescriptor_59a10(local);
                    *(long long*)&dstEntry->formReference = formReference;
                    arraySize = *size;
                    if (formReference == 0) {
                        if (arraySize == 1) {
                            if ((unsigned long long)self->effectSounds.data != 0) {
                                *size = 0;
                                arraySize = 0;
                            }
                        } else {
                            BSTArrayBase_MoveItems(size, (void*)(unsigned long long)self->effectSounds.data, uVar8, copy + 1,
                                          (int)((arraySize - copy) + -1), 0x10);
                            *size = *size - 1;
                            arraySize = *size;
                        }
                        copy = copy - 1;
                    }
                }
                uVar8 = (unsigned long long)(unsigned int)(copy + 1);
            } while ((unsigned int)(copy + 1) < arraySize);
        }
    }
    link_form((char*)self, 0xf8, desc_1420dbd08);
    link_form((char*)self, 0x108, desc_1420dbdd0);
    link_form((char*)self, 0x118, desc_1420dbd30);
    link_form((char*)self, 0x120, desc_1420dc188);
    link_form((char*)self, 0x128, desc_1420dc188);
    link_form((char*)self, 0x130, desc_1420dba18);
    link_form((char*)self, 0x140, desc_1420dc168);
    link_form((char*)self, 0x138, desc_1420dc138);
    {
        unsigned int arraySize = self->data.archetype;
        if (((((Struct_14014a630_g_EffectSetting_InitItemImpl_data_el*)g_EffectSetting_InitItemImpl_data)[(unsigned long long)arraySize].flags >> 1) & 1) != 0 &&
            self->data.primaryAV > 0xa4) {
            self->data.primaryAV = 0x18;
        }
        if (arraySize == 5 && self->data.secondaryAV > 0xa4) {
            self->data.secondaryAV = 0x18;
        }
        unsigned int newFlags = self->data.flags | 0x40000;
        if (arraySize != 0x11) newFlags = self->data.flags & 0xfffbffff;
        self->data.flags = newFlags;
    }
    TESCondition_InitItem((char*)&self->conditions, (char*)self);
    TESForm_SetInitialized((char*)self, 1);
}
