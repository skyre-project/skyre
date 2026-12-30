// name: SkyrimScript::LoadEntryMap  // src: GUESS (confidence: low) (reads nested count-prefixed keyed records from a stream, inserts each refcounted Entry into owner+0x)
// sub_1409c8ed0: deserializes a map of refcounted entries from a stream
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct BSMemStorage;
struct MemoryManager;

namespace {
// Struct_1409c8ed0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8ed0_owner {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c8ed0_owner) == 0x18, "Struct_1409c8ed0_owner layout");
}

namespace {
// Struct_1409c8ed0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c8ed0_p {
    unsigned char _pad_0[0x28];
    unsigned char flagsById[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c8ed0_p) == 0x30, "Struct_1409c8ed0_p layout");
}

extern "C" char BSTScatterTable_Insert_c5ad0(void* self, void* key, void* val, void* out);  // 1401c5ad0
extern "C" void ClearEntriesAndFree(void* self);  // 1401c6630
extern "C" bool BSTScatterTable_Insert_ca680(void* self, void* key, void* val, void* out);  // 1409ca680
extern "C" void ReleaseAllEntries(void* self);  // 1409cad00
extern "C" bool SkyrimScript_LoadKeyedPointerArray(BSMemStorage* stream, void* sub);  // 1409cf510
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_142077c88[];

namespace {

struct Stream {
    void** vtbl;
    uint32_t pad8;
    uint8_t swapEndian;

    __forceinline bool ReadU32(unsigned int& out) {
        unsigned int tmp;
        int err = ((int(__fastcall*)(Stream*, unsigned int, unsigned int*))vtbl[4])(this, 4, &tmp);
        if (err == 0) {
            out = tmp;
            if (swapEndian) {
                out = _byteswap_ulong(out);
            }
        }
        return err == 0;
    }

    __forceinline bool ReadU8(uint8_t& out) {
        int err = ((int(__fastcall*)(Stream*, unsigned int, uint8_t*))vtbl[4])(this, 1, &out);
        return err == 0;
    }
};

struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(pad); }
    __forceinline ~SubA() noexcept {}
};

struct SubB {
    char pad[0x10];
    __forceinline SubB() { BSTArrayBase_ctor(pad); }
    __forceinline ~SubB() noexcept {}
};

struct SubObj {
    SubA a;
    SubB b;
    __forceinline SubObj() : a(), b() {}
    __forceinline ~SubObj() noexcept {
        ReleaseAllEntries(this);
    }
};

#pragma pack(push, 4)  // retail allocates 0x58 with f2c_34 at +0x2c and f38 at +0x38; 8-aligned it was 0x60, f38..f50 8 bytes high
struct Entry {
    volatile long refCount;
    uint32_t pad4;
    SubObj sub;
    uint32_t f28;
    uint64_t f2c_34;
    uint32_t f34;
    void* f38;
    uint64_t f40;
    uint64_t f48;
    unsigned int f50;
    uint32_t pad54;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static __forceinline void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline Entry() : refCount(0), sub() {
        *(uint64_t*)((char*)this + 0x2c) = 0;
        *(uint32_t*)((char*)this + 0x34) = 0;
        f38 = g_SkyrimScript_RegisterEventListener_data;
        f48 = 0;
        f50 = 0;
    }
};
#pragma pack(pop)

struct SmartPtr {
    Entry* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() noexcept {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ClearEntriesAndFree((char*)p + 0x28);
            ReleaseAllEntries((char*)p + 0x8);
            operator_delete_sized(p, 0x58);
        }
    }
    __forceinline void reset(Entry* np) {
        if (np != p) {
            Entry* old = p;
            if (np) {
                _InterlockedIncrement(&np->refCount);
            }
            p = np;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ClearEntriesAndFree((char*)old + 0x28);
                ReleaseAllEntries((char*)old + 0x8);
                operator_delete_sized(old, 0x58);
            }
        }
    }
};

}  // namespace

extern "C" bool sub_1409c8ed0(Struct_1409c8ed0_owner* owner /* src: GUESS (medium) */, Stream* stream /* src: GUESS (medium) */) {
    unsigned int outerCount = 0;  // src: GUESS (medium)
    bool ok = stream->ReadU32(outerCount);

    SmartPtr sp;  // src: GUESS (medium)
    unsigned int outerKey = 0;  // src: GUESS (medium)

    for (unsigned int i = 0; i < outerCount; ++i) {
        if (!ok) {
            break;
        }
        ok = stream->ReadU32(outerKey);
        if (ok) {
            sp.reset(new Entry());
            unsigned int innerCount = 0;  // src: GUESS (medium)
            if (SkyrimScript_LoadKeyedPointerArray((BSMemStorage*)stream, &sp.p->sub) && stream->ReadU32(innerCount)) {
                ok = true;
            } else {
                ok = false;
            }

            unsigned int innerKey = 0;  // src: GUESS (medium)
            for (unsigned int j = 0; j < innerCount; ++j) {
                if (!ok) {
                    goto fail_entry;
                }
                uint8_t byteVal;  // src: GUESS (medium)
                if (stream->ReadU32(innerKey) && stream->ReadU8(byteVal)) {
                    ok = true;
                    bool boolVal = (byteVal != 0);  // src: GUESS (medium)
                    unsigned int dummyOut;
                    BSTScatterTable_Insert_c5ad0(((Struct_1409c8ed0_p*)sp.p)->flagsById, &innerKey, &boolVal, &dummyOut);
                } else {
                    ok = false;
                }
            }

            if (ok && stream->ReadU32(sp.p->f50)) {
                ok = true;
                unsigned int dummyOut2;
                BSTScatterTable_Insert_ca680(&owner->entries, &outerKey, &sp.p, &dummyOut2);
                continue;
            }
        fail_entry:
            ok = false;
        }
    }

    return ok;
}
