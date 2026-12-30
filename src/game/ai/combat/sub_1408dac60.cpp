// name: CombatPathRequestStraightPath::Build  // src: FO4_PDB (order: between 1408daa90 and 1408daed0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 412, here 603)
// sub_1408dac60: allocates a 0xB0 controller object, initializes two transform nodes on *a1, and inserts an entry into the global table at DAT_143254a80 under a spinlock.
#include "types/MemoryManager.h"
#include "types/Struct_1404f9830.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct MovementControllerAI;

namespace {
// Struct_1408dac60_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dac60_table {
    unsigned char _pad_0[0x4];
    unsigned char lock[0x14];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatPathManager)
    unsigned char pathTable[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dac60_table) == 0x20, "Struct_1408dac60_table layout");
}

extern "C" unsigned int PathBuilderFlight_AppendWaypoint(void* self, void* src);  // 1404f3a10
extern "C" unsigned int BSTArray_Add_f9830(void* self, void* a2, void* vec3);  // 1404f9830
extern "C" void ReleaseRefCountedArrayElements(void* self);  // 14071c030
extern "C" char BSTScatterTable_Insert_dd390(void* table, void* key, void* value);  // 1408dd390
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void* BSPathingSolution_ctor(void* self);  // 1411d7270
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(void* a, void* b, void* c);  // 1411d7bc0
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

extern "C" char* DAT_143254a80;
extern "C" float DAT_14331c458;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct ObjB0 {
    volatile long rc;
    char pad[0xAC];

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }

    __forceinline ObjB0() {
        BSPathingSolution_ctor(this);
    }
};

struct Obj30 {
    volatile long rc;
    int pad;
    int body[10];
};

struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long rc;
};

struct PtrB0 {
    ObjB0* p;
    __forceinline PtrB0(ObjB0* x) : p(x) {
        if (x)
            _InterlockedIncrement(&x->rc);
    }
    __forceinline ~PtrB0() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSPathingSolution_dtor((MovementControllerAI*)p);
            operator_delete_sized(p, 0xB0);
        }
    }
};

struct PtrRef {
    RefObj* p;
    __forceinline PtrRef(RefObj* x) : p(x) {
        if (x)
            _InterlockedIncrement(&x->rc);
    }
    __forceinline ~PtrRef() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            p->vtbl[0](p, 1);
        }
    }
};

struct Ptr30 {
    Obj30* p;
    __forceinline Ptr30() : p(nullptr) {}
    __forceinline ~Ptr30() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            Obj30* b = p;
            ReleaseRefCountedArrayElements(b->body);
            operator_delete_sized(b, 0x30);
        }
    }
};

struct Entry {
    Ptr30 p0;
    PtrRef p1;
    PtrB0 p2;
    __forceinline Entry(RefObj* r, ObjB0* b) : p0(), p1(r), p2(b) {}
};

struct LockGuard {
    char* lk;
    __forceinline LockGuard(char* l) : lk(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockGuard() {
        if (lk)
            BSReadWriteLock_UnlockForWrite(lk);
    }
};

}  // namespace

extern "C" char sub_1408dac60(RefObj** ownerRef /* src: GUESS (medium) */,
                              u64 key /* src: GUESS (low) */) {
    PtrB0 ctrlHolder(new ObjB0());  // src: GUESS (medium) owns the new controller
    ObjB0* ctrl = ctrlHolder.p;  // src: GUESS (medium) raw controller pointer

    PathBuilderFlight_AppendWaypoint(ctrl, (char*)(*ownerRef) + 0x10);
    PathBuilderFlight_AppendWaypoint(ctrl, (char*)(*ownerRef) + 0x58);
    BSPathingSolution_SetLoadedVirtualNodeIndices(ctrl, nullptr, (char*)1);
    BSTArray_Add_f9830(ctrl, (char*)(*ownerRef) + 0x10, &NiPoint3_ZERO);
    BSTArray_Add_f9830(ctrl, (char*)(*ownerRef) + 0x58, &NiPoint3_ZERO);

    PtrRef ownerHolder(*ownerRef);  // src: GUESS (medium) keeps owner alive
    Struct_1408dac60_table* table = (Struct_1408dac60_table*)CombatPathManager_pInstance;  // src: GUESS (medium) global table

    {
        Entry entry(ownerHolder.p, ctrl);  // src: GUESS (medium) table entry
        {
            // spinlock guards the table insert
            LockGuard lock((char*)&table->lock);
            BSTScatterTable_Insert_dd390(&table->pathTable, &key, &entry);
        }
    }

    return 1;
}
