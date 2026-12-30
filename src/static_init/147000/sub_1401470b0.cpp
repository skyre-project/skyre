// name: BGSDualCastData::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1401470b0 (SkyrimSE.exe 1.7.104.0): if flag bit3 of +0x10 clear, resolve five form-id slots (+0x30..+0x50) to typed forms via RTTI dynamic cast, then finish
#include "types/BGSDualCastData.h"
namespace {
template <typename T> inline T& at(void* p, long long off) { return *reinterpret_cast<T*>(static_cast<char*>(p) + off); }
}
extern "C" {
unsigned long long TESForm_GetFile(void* self, int which);
void TESForm_AddCompileIndex(int* id, unsigned long long ctx);
unsigned long long TESForm_GetFormByNumericID(int id);
void* RTDynamicCast_a97da(void* obj, long long off, void* src, void* dst, int isref);  // __RTDynamicCast
void TESForm_SetInitialized(void* self, int v);
extern char desc_1420db9f8[];   // TESForm::RTTI_Type_Descriptor
extern char desc_1420dbda8[];   // BGSProjectile
extern char desc_1420dbd80[];   // BGSExplosion
extern char desc_1420dbd58[];   // TESEffectShader
extern char desc_1420dbd30[];   // BGSArtObject
extern char desc_1420dbd08[];   // BGSImpactDataSet
}

namespace {
// resolve the form id stored at self+off, then RTTI-cast it to dst
inline void link_form(void* self, long long off, void* dst) {
    int local = at<int>(self, off);
    if (local == 0) return;
    unsigned long long ctx = TESForm_GetFile(self, -1);
    TESForm_AddCompileIndex(&local, ctx);
    unsigned long long v = TESForm_GetFormByNumericID(local);
    v = (unsigned long long)RTDynamicCast_a97da((void*)v, 0, desc_1420db9f8, dst, 0);
    at<unsigned long long>(self, off) = v;
}
}

extern "C" void sub_1401470b0(BGSDualCastData* form /* src: GUESS (medium) */) {
    if ((form->formFlags >> 3 & 1) == 0) {
        link_form((char*)form, 0x30, desc_1420dbda8);
        link_form((char*)form, 0x38, desc_1420dbd80);
        link_form((char*)form, 0x40, desc_1420dbd58);
        link_form((char*)form, 0x48, desc_1420dbd30);
        link_form((char*)form, 0x50, desc_1420dbd08);
        TESForm_SetInitialized((char*)form, 1);
    }
}
