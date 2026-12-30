// ImageSpaceModifierInstanceForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceModifierInstanceForm.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ImageSpaceModifierInstanceForm.cpp.
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include <intrin.h>
#include "types/ImageSpaceModifierInstanceForm.h"
#include "types/TESImageSpaceModifier.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "types/TES.h"
struct NiObject;
extern "C" NiObject* NiObject_ctor(NiObject*);  // 140edcbc0
extern "C" char vtbl_14181e710[];
extern "C" char vtbl_14181e860[];
extern "C" float DAT_1431a5810;
namespace {
// Struct_1402a4400_DAT_1431a57d0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a4400_DAT_1431a57d0 {
    unsigned char _pad_0[0x24];
    unsigned int flags;  // 24  src: GUESS (low) (field of ImageSpaceModifierInstanceForm)
};
static_assert(sizeof(Struct_1402a4400_DAT_1431a57d0) == 0x28, "Struct_1402a4400_DAT_1431a57d0 layout");
}
struct RC {
    void** vt;
    volatile long rc;
};
struct LNode {
    RC* obj;
    LNode* next;
};
namespace {
struct RefRel {
    RC* p;
    RefRel() : p(0) {}
    ~RefRel() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" void* NiPointer_ImageSpaceModifierInstance_assign(void* a, void* b);
extern "C" void* BSSimpleList_delete_a5460(void* self, unsigned int flags);
extern "C" float DAT_1431a57d8;
extern "C" float DAT_1431a57dc;
extern "C" RC* DAT_1431a57d0;
extern "C" char* DAT_1432303b8;
extern "C" char* DAT_1431a57c8;

// sub_1402a35b0  name: ImageSpaceModifierInstanceForm::ImageSpaceModifierInstanceForm  // src: FO4_PDB (ImageSpaceModifierInstanceForm::ImageSpaceModifierInstanceForm, vtref sim 0.80)
// sub_1402a35b0 -- ImageSpaceModifierInstanceForm ctor
ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm::Construct_1402a35b0(TESImageSpaceModifier* imod /* src: GUESS (high) */, float age /* src: GUESS (high) */, float strength /* src: GUESS (high) */, NiAVObject* target /* src: GUESS (high) */) {
    SKD_FN(1402a35b0);
    NiObject_ctor(this);  // base class ctor runs first
    this->strength = strength;
    (*(void**)this) = vtbl_14181e710;  // base-class vtable, overwritten below
    this->isWeather = 0;  // unk10 is only cleared as a byte here
    this->target = target;
    if (target) _InterlockedIncrement((volatile long*)&target->_refCount);  // AddRef the held target
    (*(void**)this) = vtbl_14181e860;  // final derived-class vtable
    this->age = age;
    this->flags = 0;
    this->lastImageSpaceMod = 0;
    *(uint32_t*)&this->lastStrength = 0;  // integer zero store into a float slot
    this->imod = imod;
    this->lastTarget = 0;
    this->transitionTime = 0;
    this->isWeather = 0;
    return this;
}

// sub_1402a36d0  name: ImageSpaceModifierInstanceForm::StartTransition  // src: FO4_PDB (ImageSpaceModifierInstanceForm::StartTransition, Diaphora partial match (Local affinity, ratio 0.836), agrees with candidate rank 1)
char ImageSpaceModifierInstanceForm::StartTransition(TESImageSpaceModifier* apMod /* name src: FO4_PDB */, float afTransitionTime /* name src: FO4_PDB */, float afStrength /* name src: FO4_PDB */, volatile long* apTarget /* name src: FO4_PDB */) {
    SKD_FN(1402a36d0);
    TESImageSpaceModifier* curImod = this->imod;  // src: GUESS (medium)
    // Bail out if either the current or the incoming modifier is flagged.
    if ((curImod && *((char*)&curImod->data)) || (apMod && *((char*)&apMod->data)))
        return 0;
    *(TESImageSpaceModifier**)&this->lastImageSpaceMod = curImod;
    this->lastStrength = this->strength;
    NiRefObject* lastTargetRef = (NiRefObject*)*(volatile long**)&this->lastTarget;  // src: GUESS (low)
    volatile NiAVObject* target = this->target;  // src: GUESS (medium)
    if ((volatile long*)lastTargetRef != (volatile long*)target) {
        if (target)
            _InterlockedIncrement((volatile long*)&target->_refCount);
        *(volatile long**)&this->lastTarget = (volatile long*)target;
        if (lastTargetRef && _InterlockedExchangeAdd((volatile long*)&lastTargetRef->_refCount, 0xFFFFFFFF) == 1)
            lastTargetRef->DeleteThis();
    }
    this->age = g_Main_OnIdle_float;
    *(float*)&this->transitionTime = afTransitionTime;
    this->strength = afStrength;
    this->imod = apMod;
    NiAVObject* prevTarget = this->target;  // src: GUESS (medium)
    if (((volatile long*)prevTarget) != apTarget) {
        if (apTarget)
            _InterlockedIncrement(apTarget + 2);
        *(volatile long**)&this->target = apTarget;
        if (prevTarget) {
            if (_InterlockedExchangeAdd((volatile long*)prevTarget + 2, 0xFFFFFFFF) == 1)
                prevTarget->DeleteThis();
        }
    }
    return 1;
}

// sub_1402a4400  name: ImageSpaceModifierInstanceForm::StopCrossFade  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402a4400: clear cached float pair, detach current node from global list, release refs, pop next cached object.
// static
ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm::StopCrossFade(float strength /* src: GUESS (medium) */) {
    SKD_FN(1402a4400);
    LNode* listHead;  // src: GUESS (medium)
    LNode* headNext;  // src: GUESS (medium)
    LNode* cur;  // src: GUESS (medium)
    LNode* prev;  // src: GUESS (medium)
    RC* current;  // src: GUESS (medium)
    RC* headObj;  // src: GUESS (medium)
    ImageSpaceModifierInstanceForm* nextObj;  // src: GUESS (medium)

    ImageSpaceModifierInstanceForm_fCrossFadeDuration = strength;
    g_BGSSaveLoadGlobalData_float = 0.0f;
    current = ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance;
    {
        // RefRel releases the extra ref taken on current at scope exit.
        RefRel g;
        if (current) {
            _InterlockedIncrement(&current->rc);
            g.p = current;
            listHead = (LNode*)&((TES*)g_tes)->activeImageSpaceModifiers.item;
            headNext = listHead->next;
            if (headNext || listHead->obj) {
                cur = listHead;
                prev = listHead;
                while (cur && cur->obj != current) {
                    prev = cur;
                    cur = cur->next;
                }
                if (cur) {
                    if (cur == listHead) {
                        if (!headNext) {
                            headObj = listHead->obj;
                            if (headObj) {
                                listHead->obj = 0;
                                if (_InterlockedExchangeAdd(&headObj->rc, -1) == 1)
                                    ((NiRefObject*)headObj)->DeleteThis();
                            }
                        } else {
                            listHead->next = headNext->next;
                            NiPointer_ImageSpaceModifierInstance_assign(listHead, headNext);
                            headNext->next = 0;
                            BSSimpleList_delete_a5460(headNext, 1u);
                        }
                    } else {
                        prev->next = cur->next;
                        cur->next = 0;
                        BSSimpleList_delete_a5460(cur, 1u);
                    }
                }
            }
        }
    }
    nextObj = (ImageSpaceModifierInstanceForm*)ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance;
    if (nextObj) {
        ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance = (RC*)nextObj;
        nextObj->flags &= ~2u;
        ((Struct_1402a4400_DAT_1431a57d0*)ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance)->flags |= 4u;
    } else {
        ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance = 0;
    }
    ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance = 0;
    return nextObj;
}
