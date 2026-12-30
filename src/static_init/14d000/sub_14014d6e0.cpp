// name: TESDataHandler::CreateNewFormWithID  // src: GUESS (confidence: low) (checks LookupByID for absence, allocates 0x198 object, sets fields, registers with data handler)
// sub_14014d6e0 -- singleton-guarded factory. If sub_1401e5860() reports none exists,
// MemoryManager-allocate a 0x198 object, construct it (sub_140149d30), drive two virtual
// setup calls (vtable+0x1c0, +0x198), scatter the 11 scalar parameters into fields, then
// register it (sub_1401b6a70(DAT_14219ded8, obj)). Returns the object, or null if one
// already existed. The throwing virtual setup calls give the -2 EH state.
#include "types/TESDataHandler.h"
#include "mem_tag_ref_rwlock_assign.h"
#include "global_names.h"  // global names

namespace {
// Struct_14014d6e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014d6e0_p {
    void* unk00;                        // 00
    unsigned char _pad_8[0x60];
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned char _pad_70[0x8];
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned char _pad_80[0x3C];
    unsigned int unkBC;                 // BC
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned char _pad_C8[0x10];
    unsigned int unkD8;                 // D8
    unsigned int unkDC;                 // DC
    int unkE0;                          // E0
    unsigned char _pad_E4[0x4];
};
static_assert(sizeof(Struct_14014d6e0_p) == 0xE8, "Struct_14014d6e0_p layout");
}

extern "C" long long TESForm_GetFormByNumericID(unsigned);  // 1401e5860
extern "C" void*     EffectSetting_ctor(void*);  // 140149d30
extern "C" void      EffectSetting_SetEffectName(void*, void*);  // 14014b150
extern "C" TESDataHandler* DAT_14219ded8;

extern "C" void* sub_14014d6e0(unsigned formId /* src: GUESS (low) */, void* file /* src: GUESS (medium) */, void* effectName /* src: GUESS (low) */, unsigned param_4,
                               unsigned param_5, unsigned param_6, int param_7, unsigned param_8,
                               unsigned param_9, unsigned param_10, unsigned param_11,
                               unsigned param_12, unsigned param_13) {
    void* obj = 0;
    if (TESForm_GetFormByNumericID(formId) == 0) {
        try {
            void* mem = MMAlloc(0x198);
            Struct_14014d6e0_p* p = (Struct_14014d6e0_p*)(mem ? (char*)EffectSetting_ctor(mem) : 0);

            void** vt = (void**)p->unk00;
            ((void (*)(void*, unsigned, int))vt[0x1c0 / 8])(p, formId, 1);
            ((void (*)(void*, void*))vt[0x198 / 8])(p, file);

            p->unk68 = param_9;
            EffectSetting_SetEffectName(p, effectName);
            p->unk6C = param_5;
            p->unkC4 = param_6;
            p->unkE0 = param_7;
            if (param_7 == -1) param_8 = 0;
            p->unkBC = param_8;
            p->unk78 = param_4;
            p->unk7C = param_10;
            p->unkC0 = param_11;
            p->unkD8 = param_12;
            p->unkDC = param_13;
            g_pTESDataHandler->AddFormToDataHandler((BGSExplosion*)p);
            obj = p;
        } catch (...) {
            throw;
        }
    }
    return obj;
}
