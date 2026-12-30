// name: FormList::NotifyFormRefsOfOwner  // src: GUESS (confidence: low) (resolves each stored form ID, gets its ref and smart handle, pushes owner, handle pairs to a global )
#include "types/MemoryManager.h"
#include "ref_release.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_p_a0_36: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_36 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140407460_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140407460_slot {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
}

// Opaque_140407460_smartOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140407460_smartOut;

// Opaque_140407460_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140407460_source;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* a, void* out);  // 14017ebe0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int id);  // 1401e5860
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* a, void* out);  // 14017ed00
extern "C" void sub_1404096c0(void* self, void* pair);
extern "C" void* ScriptEventSourceHolder_ctor(void* p);  // 1401acfc0
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESForm;
extern "C" void dtor_14173f650();
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned long _tls_index;
extern "C" int DAT_1421a0590;
extern "C" char DAT_14219f250[];
extern "C" char DAT_1421a02d0[];

namespace {
struct Word {
    unsigned v;
    static void* operator new[](size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete[](void*) noexcept {}
};
struct Handle {
    char* p;
    Handle() : p(0) {}
    Handle(const Handle& o) : p(o.p) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_a0_36*)p)->unk28[0]);
    }
    ~Handle() {
        if (p) {
            char* s = (char*)&((Struct_p_a0_36*)p)->unk20[0];
            refs::Release((BSHandleRefObject*)s);
        }
    }
};
struct Pair {
    Handle a, b;
    Pair(const Handle& x, const Handle& y) : a(x), b(y) {}
};
}

extern "C" void sub_140407460(int* self, Opaque_140407460_source* source /* src: GUESS (low) */) {
    if (self[2]) {
        Handle ownerHandle;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(source, &ownerHandle);
        if (ownerHandle.p) {
            unsigned* formIds = (unsigned*)new Word[(long long)self[2]];  // src: GUESS (medium)
            unsigned count = self[2];  // src: GUESS (medium)
            int idx = 0;  // src: GUESS (high)
            if ((int)count > 0) {
                unsigned* dst = formIds;  // src: GUESS (medium)
                char* srcEntry = *(char**)self;  // src: GUESS (medium)
                do {
                    *dst = *(unsigned*)srcEntry;
                    ++idx;
                    srcEntry += 8;
                    ++dst;
                } while (idx < self[2]);
            }
            if (count) {
                u64* slot = (unsigned long long*)__readgsqword(0x58) + _tls_index;  // src: GUESS (low)
                unsigned* idIt = formIds;  // src: GUESS (medium)
                u64 remaining = count;  // src: GUESS (medium)
                do {
                    TESForm* form = TESForm_GetFormByNumericID(*idIt);  // src: GUESS (medium)
                    if (form) {
                        TESObjectREFR* refObj = form->AsReference2();  // src: GUESS (low)
                        if (refObj) {
                            char tmpBuf[8];  // src: GUESS (low)
                            Opaque_140407460_smartOut* smartOut = (Opaque_140407460_smartOut*)refObj->GetHandle((unsigned*)tmpBuf);  // src: GUESS (low)
                            Handle handle1;  // src: GUESS (medium)
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(smartOut, &handle1);
                            if (BookMenu_InitBook_guard > ((Struct_140407460_slot*)(*slot))->initThreadEpoch) {
                                crt_Init_thread_header(&BookMenu_InitBook_guard);
                                if (BookMenu_InitBook_guard == -1) {
                                    ScriptEventSourceHolder_ctor(g_ScriptEventSourceHolder);
                                    crt_atexit(dtor_14173f650);
                                    crt_Init_thread_footer(&BookMenu_InitBook_guard);
                                }
                            }
                            Pair pr(ownerHandle, handle1);  // src: GUESS (medium)
                            sub_1404096c0(g_FormList_NotifyFormRefsOfOwner_data, &pr);
                        }
                    }
                    ++idIt;
                } while (--remaining);
            }
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(formIds, 0);
        }
    }
}
