// name: MagicCaster::HandleCastEvent  // src: GUESS (confidence: low) (phase-2 gate, form-type-4 check, calls ProcessQuickRelease, queues entries or appends to a BSTArray)
// sub_14038db70: processes type-4 form/item with ref-counted queue entry or array append
#include "types/BGSEntryPointFunctionData.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14038db70_RefPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14038db70_RefPtr_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_14038db70_RefPtr_p) == 0x28, "Struct_14038db70_RefPtr_p layout");
}

namespace {
// Struct_14038db70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038db70_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14038db70_unk00) == 0x10, "Struct_14038db70_unk00 layout");
}

// Opaque_14038db70_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038db70_mgr;

namespace {
// Struct_14038db70_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038db70_info {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (low) (field of BGSPerk)
};
static_assert(sizeof(Struct_14038db70_info) == 0x18, "Struct_14038db70_info layout");
}

namespace {
// Struct_14038db70_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038db70_args {
    void* collectedItems;                        // 00  src: GUESS (medium)
    void* objB;                        // 08  src: GUESS (low)
    void* outFloat;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14038db70_args) == 0x18, "Struct_14038db70_args layout");
}

namespace {
// Struct_14038db70_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038db70_item {
    Struct_14038db70_unk00* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* spell;                        // 18  src: GUESS (medium)
    char flags;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14038db70_item) == 0x28, "Struct_14038db70_item layout");
}

namespace {
struct Table;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}

extern "C" Table* ScriptEventSourceHolder_ctor(Table* self);  // 1401acfc0
extern "C" void BSTEventSource_SendEvent_8ef00(void* self, void* item);  // 14038ef00
extern "C" long long MagicCaster_ProcessQuickRelease(long long* self, long long* spell, long long* sourceRef, void* param_4, unsigned char param_5);  // 1405cab50
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_EventSourceHolder();  // 14173f650

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int DAT_14209a1f8;
extern "C" char DAT_14219f250[];
extern "C" char DAT_14219fbf0[];
extern "C" int DAT_1421a0590;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct RefObj {
    char pad[0x20];
    void* vtbl20;
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;

    __forceinline RefPtr(RefObj* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }

    __forceinline RefPtr(const RefPtr& other) : p(other.p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline ~RefPtr() {
        if (p) {
            char* base = (char*)((Struct_14038db70_RefPtr_p*)p)->unk20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct QueueEntry {
    RefPtr b;
    RefPtr a;
    int val;
    uint16_t id;

    __forceinline QueueEntry(const RefPtr& bIn, const RefPtr& aIn, int vIn, uint16_t idIn)
        : b(bIn), a(aIn), val(vIn), id(idIn) {}
};

struct BSTArrayBase {
    void** data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
};

}  // namespace

extern "C" void sub_14038db70(RefObj* ownerRef /* src: GUESS (low) */, int phase /* src: GUESS (medium) */, uint8_t count /* src: GUESS (medium) */, Struct_14038db70_args* args /* src: GUESS (medium) */, Struct_14038db70_item* item /* src: GUESS (medium) */) {
    if (phase != 2) return;
    if (g_MagicCaster_HandleCastEvent_int != count) return;

    unsigned int i = 0;  // src: GUESS (medium)
    if (count != 0) {
        void** p = (void**)args;
        do {
            if (*p == nullptr) return;
            ++i;
            ++p;
        } while (i < count);
    }

    if (item != nullptr) {
        unsigned int formType = ((BGSEntryPointFunctionData*)item)->GetType();  // src: GUESS (medium)
        if (formType != 4) return;
    }

    BSTArrayBase* arr = (BSTArrayBase*)args->collectedItems;  // src: GUESS (medium)
    RefObj* objB = (RefObj*)args->objB;  // src: GUESS (medium)
    float* outFloat = (float*)args->outFloat;  // src: GUESS (medium)

    if (!arr || !item) return;

    if (item->flags & 1) {
        uint16_t id = ((BGSEntryPointFunctionData*)item)->GetID();  // src: GUESS (medium)
        Struct_14038db70_info* info = (Struct_14038db70_info*)((BGSEntryPointFunctionData*)item)->GetParentPerk();  // src: GUESS (medium)
        if (id != 0xFFFF && info != nullptr) {
            RefPtr refA(ownerRef);  // src: GUESS (medium)
            RefPtr refB(objB);  // src: GUESS (medium)
            int val = info->formID;  // src: GUESS (medium)

            if (BookMenu_InitBook_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&BookMenu_InitBook_guard);
                if (BookMenu_InitBook_guard == -1) {
                    ScriptEventSourceHolder_ctor((Table*)g_ScriptEventSourceHolder);
                    crt_atexit(AtExit_EventSourceHolder);
                    crt_Init_thread_footer(&BookMenu_InitBook_guard);
                }
            }

            {
                QueueEntry entry(refB, refA, val, id);  // src: GUESS (medium)
                BSTEventSource_SendEvent_8ef00(g_MagicCaster_HandleCastEvent_data, &entry);
            }
        }

        long long* ptr18 = (long long*)item->spell;  // src: GUESS (medium)
        if (ptr18 && objB) {
            PlayerCharacter* g = g_pPlayer;  // src: GUESS (low)
            Opaque_14038db70_mgr* mgr = (Opaque_14038db70_mgr*)((long long* (*)(void*, unsigned int))(*(const PlayerCharacter_vtbl**)(g))->GetMagicCaster)(g, 3);  // src: GUESS (low)
            MagicCaster_ProcessQuickRelease((long long*)mgr, ptr18, (long long*)objB, nullptr, 0);
        }
    } else {
        IAllocatorFunctor functor;  // src: GUESS (medium)
        functor.vtbl = vtbl_1417e16e8;
        functor.alloc = arr;
        unsigned int idx = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->cap, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFF) {
            arr->data[idx] = item;
        }
    }

    if (((uint8_t)item->flags >> 1) & 1) {
        if (outFloat) {
            *outFloat = 1.0f;
        }
    }
}
