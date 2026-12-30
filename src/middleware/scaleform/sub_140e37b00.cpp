// name: GHashSetBase<GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >, GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF, GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeAltHashF, GAllocatorLH<GFxTextStyleKey, 324>, GHashsetNodeEntry<GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >, GHashNode<GFxTextStyleKey, GFxTextStyle *, GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF> >::setRawCapacity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.689, 1 matched callees agree; declared void GHashSetBase<GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeAltHashF,GAllocatorLH<GFxTextStyleKey,324>,GHashsetNodeEntry<GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >,GHashNode<GFxTextStyleKey,GFxTextStyle *,GFxTextStyleHashFunc<GFxTextStyleKey> >::NodeHashF> >::setRawCapacity(void *,unsigned __int64))
// sub_140e37b00: rebuild 0x28-stride ref-entry array in *a1 (alloc new, release old entries, swap in)
#include "types/Struct_140e34760.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#include "types/Struct_140e346b0.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e37b00_slots: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e37b00_slots {
    unsigned char _pad_0[0x10];
    unsigned long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long name;           // 20  src: GUESS (medium)
    unsigned long long hashValue;           // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140e37b00_ptrBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e37b00_ptrBase {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" long long GHashSetBase_Clear_34980(Struct_140e34760* table);  // 140e34980
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" void BSScatterTable_Insert_341e0(void** out, void* a2, void* entry, unsigned long long hash);  // 140e341e0
extern "C" long long GHashSetBase_dtor_346b0(void** p);  // 140e346b0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e37b00(Struct_140e34760* entryTable /* src: GUESS (medium) */, void* allocCtx /* src: GUESS (low) */, unsigned long long newCount /* src: GUESS (medium) */) {
    long long slotCount;  // src: GUESS (medium)
    void* newArr;  // src: GUESS (medium)
    int statId;  // src: GUESS (medium)
    if (!newCount)
        return GHashSetBase_Clear_34980(entryTable);
    if (newCount >= 8) {
        float logArg = (float)(long long)(newCount - 1);  // src: GUESS (low)
        if ((long long)(newCount - 1) < 0)
            logArg = logArg + 1.8446744e19f;
        slotCount = 1LL << (int)((float)(crt_logf(logArg) / 0.69314718f) + 1.0f);
    } else {
        slotCount = 8;
    }
    statId = 0x144;
    GMemoryHeap* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
    newArr = heap->vtbl->AllocAutoHeap_E(heap, allocCtx, 0x28 * slotCount + 0x10, &statId);
    unsigned long long* newSlots = (unsigned long long*)newArr;  // src: GUESS (medium)
    newSlots[0] = 0;
    newSlots[1] = slotCount - 1;
    if (slotCount) {
        long long i = 0;  // src: GUESS (low)
        // init every slot's key to the empty sentinel (-2)
        do {
            i += 5;
            newSlots[i - 3] = 0xFFFFFFFFFFFFFFFEULL;
            --slotCount;
        } while (slotCount);
    }
    if (entryTable->table) {
        long long byteOff = 0;  // src: GUESS (medium)
        long long remaining = *(long long*)&entryTable->table->hashMask + 1;  // src: GUESS (medium)
        // move each live entry into the new array; release its old ref and mark the slot empty
        do {
            char* slots = (char*)entryTable->table;  // src: GUESS (medium)
            if (((Struct_140e37b00_slots*)((char*)slots + byteOff))->nextIndex != 0xFFFFFFFFFFFFFFFEULL) {
                BSScatterTable_Insert_341e0(&newArr, allocCtx, slots + byteOff + 0x18, ((Struct_140e37b00_slots*)((char*)slots + byteOff))->hashValue);
                unsigned long long ptrBase = ((Struct_140e37b00_slots*)((char*)slots + byteOff))->name & ~3ULL;  // src: GUESS (medium)
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e37b00_ptrBase*)ptrBase)->refCount[0], -1) == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)ptrBase);
                ((Struct_140e37b00_slots*)((char*)slots + byteOff))->nextIndex = 0xFFFFFFFFFFFFFFFEULL;
            }
            byteOff += 0x28;
            --remaining;
        } while (remaining);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, entryTable->table);
    }
    *(long long*)&entryTable->table = (long long)newArr;
    newArr = 0;
    return GHashSetBase_dtor_346b0(&newArr);
}
