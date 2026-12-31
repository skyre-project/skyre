// name: ExtraDataList::RebindLinkedReferences  // src: GUESS (confidence: low) (walks an extra-data list under its write lock, fixing owner links, ref arrays, and removing entries )
// sub_14015eb00 -- walk a reference's extra-data list (`list`, lock at +0x18) while it is being re-bound to
// `ref`, running per-type fix-ups under the list write lock and TLS alloc-tag 0x61:
//   0x36 (owner link)  -> resolve the linked reference; drop this reference's back-link from it
//   0x50 (ref array)   -> notify every referenced object of the new ref
//   0x70 / 0x88 / 0xa0 -> remove that entry from the list (presence bit, cache slot + generations, delete)
#include "types/BSExtraData.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "extra_list_compare_helpers.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14015eb00_other_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14015eb00_other_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_30[0x40];
    unsigned char extraList[0x8];  // 70  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_78[0x10];
    unsigned char extraLock[0x8];  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14015eb00_other_2) == 0x90, "Struct_14015eb00_other_2 layout");
}

namespace {
// Struct_14015eb00_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14015eb00_obj {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14015eb00_obj) == 0x78, "Struct_14015eb00_obj layout");
}

namespace {
// Struct_14015eb00_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14015eb00_n {
    unsigned char _pad_0[0x14];
    unsigned char refHandle[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14015eb00_n) == 0x18, "Struct_14015eb00_n layout");
}

namespace {
// Struct_14015eb00_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14015eb00_arr {
    unsigned char _pad_0[0x10];
    unsigned char childHandles[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14015eb00_arr) == 0x18, "Struct_14015eb00_arr layout");
}

namespace {
// Struct_14015eb00_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14015eb00_other {
    unsigned char _pad_0[0x20];
    char* handleRefObject;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14015eb00_other) == 0x28, "Struct_14015eb00_other layout");
}

// Opaque_14015eb00_where: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14015eb00_where;

extern "C" {
void BSReadWriteLock_LockForWrite(void* lock);  // write-lock enter
void BSReadWriteLock_UnlockForWrite(void* lock);  // write-lock leave
void BSPointerHandleManagerInterface_GetSmartPointer(void* handle, long long* refOut);  // handle -> ref (refcounted)
void* RTDynamicCast_a97da(void* p, long delta, void* src, void* dst, int isRef);  // __RTDynamicCast (static CRT)
void CreateRefHandle(int* out, void* ref);  // id of a reference
void* BaseExtraList_GetExtraByType(void* list, unsigned type);  // find extra of a type
void BSSimpleList_BSPointerHandle_TESObjectREFR_Remove(void* arr, int* idPtr, int a, int b);  // remove id from array
void ExtraDataList_RemoveExtra(void* list, void* extra, int flag);  // remove extra from list
void BaseExtraList_RemoveLinkedRefChild(void* obj, void* arg);  // notify
extern int DAT_14219e55c;  // default id
extern char DAT_1420db9f8[];  // TESForm RTTI type descriptor
extern char DAT_1420de278[];  // TESObjectREFR RTTI type descriptor
}

struct WLock {
    void* lock;
    WLock(void* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    ~WLock() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
typedef void (*DelFn)(void*, int);

// unlink + delete the first entry of type T, invalidating the per-thread type cache
static __forceinline void RemoveType(ExtraList* list, unsigned T, unsigned presByte) {
    WLock inner(list->lock);
    if (list->presence != 0 && (list->presence[presByte] & 1) != 0) {
        AutoMemContext tag(MC_GAME_EXTRADATA);
        ExtraCache& c = h8_tlsExtraCache;
        ExtraNode* prev = 0;
        ExtraNode* n = list->head;
        while (n != 0) {
            if (((unsigned int (*)(ExtraNode*))(*(const BSExtraData_vtbl**)n)->GetType)(n) == T) {  // class: GUESS (confidence: medium) (read, not recorded)
                if (prev == 0)
                    list->head = n->next;
                else
                    prev->next = n->next;
                GlobalStateCounter = GlobalStateCounter + 1;
                c.gen = c.gen + 1;
                if (list == c.owner)
                    c.byType[T] = 0;
                ((PolymorphicObject*)n)->DeletingDtor(1);
                break;
            }
            prev = n;
            n = n->next;
        }
        if (list->presence != 0)
            list->presence[presByte] &= 0xfe;
    }
}

extern "C" void sub_14015eb00(ExtraList* list, TESObjectREFR* ref) {
    WLock outer(list->lock);
    AutoMemContext outerTag(MC_GAME_EXTRADATA);
    BSReadWriteLock_LockForRead(list->lock);
    ExtraNode* n = list->head;
    if (list->lock) BSReadWriteLock_UnlockForRead(list->lock);

    while (n != 0) {
        ExtraNode* next = n->next;
        unsigned type = ((unsigned int (*)(ExtraNode*))(*(const BSExtraData_vtbl**)n)->GetType)(n);
        if (type == 0x36) {
            long long link = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(((Struct_14015eb00_n*)n)->refHandle, &link);
            if (link != 0) {
                TESObjectREFR* rf = (TESObjectREFR*)RTDynamicCast_a97da(ref, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);
                int id;
                if (rf == 0 || (FLD<unsigned>(rf, 0x28) & 0x3ff) != 0)
                    CreateRefHandle(&id, rf);
                else
                    id = BSUntypedPointerHandle_16_10_hNull;
                {
                    AutoMemContext tag(MC_GAME_EXTRADATA);
                    char* other = (char*)link;
                    WLock lk((char*)&((Struct_14015eb00_other_2*)other)->extraLock[0]);
                    Struct_14015eb00_arr* arr;
                    if (id != 0 && (arr = (Struct_14015eb00_arr*)BaseExtraList_GetExtraByType((char*)&((Struct_14015eb00_other_2*)other)->extraList[0], 0x37)) != 0) {
                        BSSimpleList_BSPointerHandle_TESObjectREFR_Remove(arr->childHandles, &id, 0, 0);
                        if (FLD<long long>(arr, 0x18) == 0 && FLD<int>(arr, 0x10) == 0)
                            ExtraDataList_RemoveExtra((char*)&((Struct_14015eb00_other_2*)other)->extraList[0], arr, 1);
                    }
                }
            }
            n = n->next;
            if (link != 0) {
                Struct_14015eb00_other* other = (Struct_14015eb00_other*)link;
                int old = _InterlockedExchangeAdd((volatile long*)((Struct_14015eb00_other_2*)other)->refCount, -1);
                if (((old - 1u) & 0x3ff) == 0)
                    ((NiRefObject*)&other->handleRefObject)->DeleteThis();
            }
        } else if (type == 0x50) {
            char* arr = (char*)BaseExtraList_GetExtraByType(list, 0x50);
            if (arr != 0 && FLD<unsigned>(arr, 0x28) != 0) {
                char** p = (char**)(arr + 0x18);
                if (FLD<int>(arr, 0x10) >= 0)
                    p = (char**)*p;
                char** end = p + (unsigned long long)FLD<unsigned>(arr, 0x28) * 2;
                for (; p != end; p += 2) {
                    Struct_14015eb00_obj* obj = (Struct_14015eb00_obj*)p[1];
                    if (obj != 0) {
                        char tmp[4];
                        Opaque_14015eb00_where* where = (Opaque_14015eb00_where*)ref->GetHandle((unsigned*)tmp);
                        BaseExtraList_RemoveLinkedRefChild(&obj->extraList, where);
                    }
                }
            }
            n = n->next;
        } else if (type == 0x70) {
            n = next;
            RemoveType(list, 0x70, 0xe);
        } else if (type == 0x88) {
            n = next;
            RemoveType(list, 0x88, 0x11);
        } else if (type == 0xa0) {
            n = next;
            RemoveType(list, 0xa0, 0x14);
        } else {
            n = next;
        }
    }
}
