// Explosion__Manager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Explosion__Manager.h
#include "types/Explosion__Manager.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/Explosion.h"
#include "types/GarbageCollector.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "array_element.h"
#include "global_names.h"  // global names
namespace {
// Struct_1407e3610_arr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407e3610_arr {
    unsigned* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e3610_arr) == 0x8, "Struct_1407e3610_arr layout");
}
struct TESObjectREFR;
namespace {
}
extern "C" unsigned DAT_14219e55c;
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int* TESObjectREFR_GetOrCreateRefHandle(void*, TESObjectREFR*);  // 1407e9d90
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
// 140ce0a20
namespace {
struct TagScope {
    unsigned saved;
    TagScope() {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x60;
    }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
namespace {
}
struct GarbageCollector;
extern "C" bool TESObjectREFR_GetRefPersists(char* obj /* src: GUESS (low) */);  // 1402e4ac0
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, char* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980
extern "C" void BSPointerHandleManager_GetSmartPointer(int* handle /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */);  // 1405ddca0
extern "C" GarbageCollector* DAT_14219e5d0;

// sub_1407e3610  name: Explosion::Manager::Add  // src: FO4_PDB (order: between 1407e35d0 and 1407e3b80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 310, here 249)
// sub_1407e3610 -- (this, obj): with the module-TLS tag word held at 0x60, for a live obj (counter bits at +0x28)
// resolve its handle id via sub_1407e9d90(&id, obj); unless it is the sentinel DAT_14219e55c add it to the
// dword array at this+8 (size @+0x18) when not already present, using the heap-allocator functor and
// sub_140ce0a20(this+0x18, functor, capacity@+0x10, 4).
void Explosion__Manager::Add(TESObjectREFR* obj /* src: GUESS (high) */) {
    SKD_FN(1407e3610);
    Explosion__Manager* self = this;
    TagScope guard;  // src: GUESS (medium) RAII restore of the TLS tag word
    if (obj != 0 && (obj->_refCount & 0x3ff) != 0) {
        unsigned id;  // src: GUESS (medium) handle id resolved from obj
        TESObjectREFR_GetOrCreateRefHandle(&id, obj);
        if (id != BSUntypedPointerHandle_16_10_hNull) {
            unsigned* arr = (unsigned*)&self->listData;  // src: GUESS (medium) dword array base [retyped arr -> unsigned*: GUESS (confidence: low), read off the code]
            int found = -1;  // src: GUESS (low) index of id in arr, -1 when absent
            unsigned i = 0;  // src: GUESS (low) scan index
            unsigned n = self->explosionCount;  // src: GUESS (medium) array size
            if (n != 0) {
                do {
                    if (found != -1) return;
                    found = i;
                    if ((((Struct_1407e3610_arr*)arr)->entries)[i] != id) found = -1;
                    i++;
                } while (i < self->explosionCount);
                if (found != -1) return;
            }
            struct Functor {
                void* vtbl;
                void* owner;
            } f;  // src: GUESS (low) allocator functor
            f.vtbl = vtbl_1417e16e8;
            f.owner = arr;
            unsigned idx = BSTArrayBase_AddUninitialized(&self->explosionCount, &f, self->explosionCapacity, 4);  // src: GUESS (low) insertion slot
            if (idx != 0xffffffffu)
                (((Struct_1407e3610_arr*)arr)->entries)[idx] = id;
        }
    }
}

// sub_1407e38a0  name: Explosion::Manager::Update  // src: LE_MAP (?Update@Manager@Explosion@@QAEXM@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 8.6)
// Iterates the element array at this+8 (count at this+0x18), releasing/removing entries with interlocked refcount handling.
int Explosion__Manager::Update(float f /* src: GUESS (low) */) {
    SKD_FN(1407e38a0);
    Explosion__Manager* self /* src: GUESS (high) */ = this;
    char result = 0;  // src: GUESS (medium) (returned flag, updated by callees)
    unsigned idx;  // src: GUESS (high) (loop index over element array)
    for (idx = 0; idx < self->explosionCount; ++idx) {
        TESObjectREFR* elem;  // src: GUESS (medium) (out-param filled by sub_1405ddca0) [retyped elem -> TESObjectREFR: GUESS (confidence: low), read off the code]
        unsigned flags;  // src: GUESS (medium) (object flags at +0x10)
        unsigned count;  // src: GUESS (high) (element count at +0x18)
        unsigned remaining;  // src: GUESS (high) (elements after idx)
        int moveCount;  // src: GUESS (high) (elements to shift, capped at 1)
        Explosion* obj;  // src: GUESS (medium) (object fetched from the array)
        elem = 0;
        BSPointerHandleManager_GetSmartPointer(ARRAY_ELEMENT(int, self->listData, idx), (long long*)&elem);
        obj = (Explosion*)elem;
        if (obj) {
            flags = obj->formFlags;
            if (!((flags >> 5) & 1)) {
                // Virtual call at slot 0x518 to refresh the flags
                result = ((char (*)(void*, float))(*(const Explosion_vtbl**)obj)->Update)(obj, f);
                flags = obj->formFlags;
            }
            if (!((flags >> 5) & 1))
                goto LABEL_11;
            result = TESObjectREFR_GetRefPersists((char*)obj);
            if (result)
                goto LABEL_11;
            g_pGarbageCollector->Add(obj, 1);
        }
        count = self->explosionCount;
        remaining = count - idx - 1;
        moveCount = remaining < 1 ? (int)remaining : 1;
        BSTArrayBase_MoveItems(&self->explosionCount, (char*)self->listData, idx, count - moveCount, moveCount, 4);
        --self->explosionCount;
        --idx;
    LABEL_11:
        if (obj) {
            long refCount = _InterlockedDecrement((volatile long*)&obj->_refCount);  // src: GUESS (medium) (refcount at +0x28)
            if (((unsigned)refCount & 0x3FF) == 0)
                result = ((char (*)(char*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)obj))->DeleteThis)((char*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)obj));
        }
    }
    return result;
}
