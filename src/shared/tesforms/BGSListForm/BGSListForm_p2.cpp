// BGSListForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSListForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSListForm.cpp.
#include "types/Struct_140a29730.h"
#include "types/TESForm.h"
#include "types/BGSListForm.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a29730_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a29730_dst {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a29730_dst) == 0x20, "Struct_140a29730_dst layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct ScrapFunctor {
    void** vt;
    void* arr;
    ScrapFunctor(void* a) : vt((void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), arr(a) {}
    ~ScrapFunctor() { vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

// sub_140a29730  name: BGSListForm::AppendFilteredForms  // src: GUESS (confidence: medium) (iterates self->forms, calls vfunc+0x138 as a predicate, appends matches into the destination array v)
// Appends each element of this->array (+0x20, count +0x30) passing vfunc+0x138 to (*a2)->array via scrap allocator.
__int64 BGSListForm::AppendFilteredForms(Struct_140a29730* destHolder /* src: GUESS (low) pointer to destination list owner */) {
    SKD_FN(140a29730);
    void** formIt;  // src: GUESS (medium) cursor over this->forms
    void** formEnd;  // src: GUESS (medium) one past the last form
    if (this->forms.size)
        formIt = (void**)this->forms.data;
    else
        formIt = nullptr;
    for (;;) {
        unsigned count = this->forms.size;  // src: GUESS (medium) element count
        formEnd = count ? ((void**)this->forms.data + (size_t)count) : nullptr;
        if (formIt == formEnd)
            break;
        TESForm* form = (TESForm*)*formIt;  // src: GUESS (medium) current form pointer
        if (form) {
            // virtual slot 0x138 is a predicate on the form; only matching forms are appended
            if (form->IsBoundObject()) {
                Struct_140a29730_dst* dst = (Struct_140a29730_dst*)destHolder->unk00;  // src: GUESS (low) destination list owner
                unsigned allocIndex;  // src: GUESS (low) index returned by the scrap allocator
                {
                    ScrapFunctor f((void*)dst);
                    allocIndex = BSTArrayBase_AddUninitialized(&dst->count, &f, dst->capacity, 8);
                }
                ((void**)(dst->entries))[allocIndex] = form;
            }
        }
        ++formIt;
    }
    return (__int64)formEnd;
}
