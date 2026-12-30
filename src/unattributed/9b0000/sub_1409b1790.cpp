// name: SkyrimScript::GetEventSource  // src: GUESS (confidence: high) (form id to reference to its animation graph manager's first event source; AnimationCallbacks registers its sink on it)
// Looks up an object by key, fetches a refcounted handle via vtable, and returns the out-value of sub_140765930 on success, else 0.
#include "types/NiRefObject.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "polymorphic_object.h"
#include "types/BSTEventSource.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
struct TESForm;

namespace {
// Struct_1409b1790_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b1790_obj {
    unsigned char _pad_0[0x38];
    void* animGraphHolder;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1790_obj) == 0x40, "Struct_1409b1790_obj layout");
}

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" bool GetAnimationGraphEventSource(void* self /* src: GUESS (low) */, unsigned int idx /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 140765930

namespace {
struct RefGuard {
    void* p;
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

extern "C" BSTEventSource* sub_1409b1790(unsigned key /* src: GUESS (medium) */) {
    long long result = 0;  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (low)
    if (!form)
        return nullptr;
    // slot 0x160 / 8 = 0x2C: AsReference2, used only as a non-null check here
    if (!form->AsReference2())
        return nullptr;
    Struct_1409b1790_obj* obj = (Struct_1409b1790_obj*)form;  // src: GUESS (low)
    unsigned char found;  // src: GUESS (medium)
    {
        RefGuard g;  // src: GUESS (medium)
        g.p = 0;
        void** vt = (void**)obj->animGraphHolder;  // src: GUESS (medium)
        ((IAnimationGraphManagerHolder*)&obj->animGraphHolder)->GetAnimationGraphManagerImpl((void*)&g.p);  // class: RECORDED (receiver seen in the original game)
        found = GetAnimationGraphEventSource(&g.p, 0, &result);
    }
    return (BSTEventSource*)(found ? result : 0);
}
