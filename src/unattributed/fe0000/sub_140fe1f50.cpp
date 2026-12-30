// name: NiTObjectArray_SetAtGrow  // src: GUESS (confidence: high) (NiTArray<NiPointer<T>>::SetAtGrow: grows the used size (u16 +0x12) past idx, keeps the non-null count (u16 +0x14) and assigns the NiPointer slot; null = the static empty pointer DAT_14332e1d8)
// Retail 0x140fe1f50 (287 B). Caller: BSPSysArrayEmitter (sub_140fe1270).
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fe1f50_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe1f50_oldObj {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140fe1f50_oldObj) == 0x10, "Struct_140fe1f50_oldObj layout");
}

namespace {
struct Struct_140fe1f50_newObj;
}

namespace {
// Struct_140fe1f50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe1f50_slot {
    Struct_140fe1f50_newObj* element;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe1f50_slot) == 0x8, "Struct_140fe1f50_slot layout");
}

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14332e1e0;  // guard
extern "C" char DAT_14332e1d8[];  // static empty NiPointer
extern "C" void ReleaseGlobalRefObject_b2430(void);  // 1417b2430: its atexit destructor

extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
typedef void (*ReleaseFn)(char*);
}

extern "C" void sub_140fe1f50(clib::NiTArray<void>* self, unsigned int idx /* src: GUESS (medium) */, Struct_140fe1f50_slot* value /* src: GUESS (medium) */) {
    // one-time init guard for the static empty pointer
    if (NiTObjectArray_SetAtGrow_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&NiTObjectArray_SetAtGrow_guard);
        if (NiTObjectArray_SetAtGrow_guard == -1) {
            *(char**)NiTObjectArray_SetAtGrow_static_pNiRefObject = nullptr;
            crt_atexit(ReleaseGlobalRefObject_b2430);
            crt_Init_thread_footer(&NiTObjectArray_SetAtGrow_guard);
        }
    }
    char** data;  // src: GUESS (medium)
    if (idx >= self->freeIdx) {
        self->freeIdx = idx + 1;
        if ((char*)value->element != *(char**)NiTObjectArray_SetAtGrow_static_pNiRefObject) ++self->size;
        data = (char**)self->data;
    } else {
        data = (char**)self->data;
        char* empty = *(char**)NiTObjectArray_SetAtGrow_static_pNiRefObject;  // src: GUESS (medium)
        char* cur = data[idx];  // src: GUESS (medium)
        // keep the non-null count in step with the slot's old/new null state
        if ((char*)value->element == empty) {
            if (cur != empty) self->size += 0xffff;
        } else if (cur == empty) {
            ++self->size;
        }
    }
    Struct_140fe1f50_slot* slot = (Struct_140fe1f50_slot*)&data[idx];  // src: GUESS (medium)
    char* newObj = (char*)value->element;  // src: GUESS (medium)
    Struct_140fe1f50_oldObj* oldObj = (Struct_140fe1f50_oldObj*)slot->element;  // src: GUESS (medium)
    if ((char*)oldObj == newObj) return;
    // refcount: add a ref to the new object, release the old one
    if (newObj) _InterlockedIncrement((volatile long*)(newObj + 8));
    *(char**)&slot->element = newObj;
    if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1) == 1) ((ReleaseFn)(*(const NiRefObject_vtbl**)((char*)oldObj))->DeleteThis)((char*)oldObj);
}
