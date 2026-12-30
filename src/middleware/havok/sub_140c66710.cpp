// name: Copier::deepCopyToNative  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.200, 3 matched callees agree; declared hkVariant Copier::deepCopyToNative(hkDataObject const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140c66710: Havok graph/constraint processing and array cleanup
#include "types/Struct_140c66710.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c66710_sourceKey: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c66710_sourceKey {
    unsigned char _pad_0[0x8];
    unsigned short copyFlags;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140c66710_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c66710_unk00_el {
    unsigned char handle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c66710_unk00_el) == 0x10, "Struct_140c66710_unk00_el layout");
}

namespace {
// Struct_140c66710_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c66710_v13 {
    void* address;                        // 00  src: GUESS (low)
    unsigned int copyIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c66710_v13) == 0x10, "Struct_140c66710_v13 layout");
}

namespace {
struct ArrData {
    Struct_140c66710_v13* data;
    int size;
    int capAndFlags;
};

struct ArrPair {
    ArrData a;
    ArrData b;
};

struct Ctx17 {
    void* p;
    int x;
    int pad;
};

struct Buf26 {
    void* a;
    void* b;
    void* c;
};
}

// hkfix: DAT_1420bce00 is the allocator OBJECT; its first qword (the value of this extern) is the vtable, so the
// free is vtable[4] = ((void**)DAT_1420bce00)[4]. The old *(void***)DAT_1420bce00 + 4 read a code address.
extern "C" void* DAT_1420bce00;
extern "C" void* DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" __m128i* hkDataObject_getHandle(void** self, __m128i* a2);  // 140c5adb0
extern "C" char* hkDataObject_getClass(char** implRef, char* a2);  // 140c5ae00
extern "C" void hkDataClass_dtor(void* a1);  // 140c5b3e0
extern "C" void* sub_140c5b450(char* a);
extern "C" long long hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_clear(void* table);  // 140c665f0
extern "C" void BSTHashMap_Clear_665c0(void* self);  // 140c665c0
extern "C" void hkRefPtr_Release(void* self);  // 140c5aa10
extern "C" void Copier_addObjectToDo(Struct_140c66710* copier, void* outRec, void* keyIn);  // 140c67ff0
extern "C" void Copier_markAsDone(Struct_140c66710* self, void* keyIn, void* a3, unsigned int extraFlag);  // 140c67630
extern "C" int Copier_processPointersAndAllocations(Struct_140c66710* copier, void* pending);  // 140c677f0
extern "C" void hkDataObjectToNative_allocateObject(void* a1, void* a2, void* a3, void* a4);  // 140cba850
extern "C" void hkDataObjectToNative_fillNativeMembers(void* a1, void* destination, void* dataObject, void* pending);  // 140cbaa00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128i* sub_140c66710(Struct_140c66710* self /* src: GUESS (medium) */, __m128i* resultOut /* src: GUESS (medium) */, char** object /* src: GUESS (low) */) {
    char buffer[16];
    Buf26 memberInfo;
    ArrPair arrPair;
    __m128i nullHandle;
    Ctx17 nativeContext;
    __m128i copiedObject;
    __m128i sourceKey;

    char* sourceClass = hkDataObject_getClass(object, buffer);
    void* sourceClassObject = sub_140c5b450(sourceClass);
    hkDataClass_dtor(buffer);

    nativeContext.p = self->unk68;
    nativeContext.x = self->unk78;

    arrPair.a.data = nullptr;
    arrPair.a.size = 0;
    arrPair.a.capAndFlags = 0x80000000;
    arrPair.b.data = nullptr;
    arrPair.b.size = 0;
    arrPair.b.capAndFlags = 0x80000000;

    hkArrayUtil_reserve((void***)&hkContainerTempAllocator_s_alloc, &arrPair.a, 0x20, 0x20);

    *(uint16_t*)&((Struct_140c66710_sourceKey*)(&sourceKey))->copyFlags = 0x101;
    *(void**)&sourceKey = &nullHandle;
    nullHandle = _mm_setzero_si128();

    __m128i* handle = hkDataObject_getHandle((void**)object, &copiedObject);
    Copier_addObjectToDo(self, &sourceKey, handle);

    int unk08 = self->pendingCount;
    if (!unk08) {
        *resultOut = nullHandle;
        goto LABEL_15;
    }

    while (true) {
        int prev = unk08 - 1;
        __m128i pendingKey = _mm_loadu_si128((const __m128i*)((Struct_140c66710_unk00_el*)self->pendingObjects)[prev].handle);
        sourceKey = pendingKey;
        if (_mm_cvtsi128_si64(pendingKey) != 0) {
            if (self->visitedCount == (self->unk54 & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&self->visitedObjects, 0x10);
                pendingKey = sourceKey;
            }
            __m128i* unk00 = (__m128i*)((Struct_140c66710_unk00_el*)self->visitedObjects)[self->visitedCount].handle;
            if (unk00) {
                _mm_storeu_si128(unk00, pendingKey);
            }
            ++self->visitedCount;
            _mm_storeu_si128((__m128i*)((Struct_140c66710_unk00_el*)self->pendingObjects)[self->pendingCount - 1].handle, _mm_setzero_si128());

            (*(void(__fastcall**)(void*, Buf26*, __m128i*))(*(void***)sourceClassObject + 10))(sourceClassObject, &memberInfo, &sourceKey);
            hkDataObjectToNative_allocateObject(&nativeContext, &copiedObject, &memberInfo, &arrPair.a);

            void* copiedPtr = *(void**)&copiedObject;
            if (!copiedPtr) {
                break;
            }

            unsigned int copyIndex = 0xFFFFFFFF;
            Struct_140c66710_v13* lastAllocation = &arrPair.b.data[arrPair.b.size - 1];
            if (lastAllocation->address == copiedPtr) {
                copyIndex = lastAllocation->copyIndex;
            }

            Copier_markAsDone(self, &sourceKey, &copiedObject, copyIndex);
            hkDataObjectToNative_fillNativeMembers(&nativeContext, *(void**)&copiedObject, &memberInfo, &arrPair.a);

            if (Copier_processPointersAndAllocations(self, &arrPair.a)) {
                break;
            }

            arrPair.b.size = 0;
            arrPair.a.size = 0;
            hkRefPtr_Release(&memberInfo);
        } else {
            self->pendingCount = prev;
            --self->visitedCount;
        }

        unk08 = self->pendingCount;
        if (!unk08) {
            *resultOut = nullHandle;
            goto LABEL_15;
        }
    }

    hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_clear(&self->pointerPatches);
    self->pendingCount = 0;
    BSTHashMap_Clear_665c0(&self->copiedObjects);
    *(uint64_t*)resultOut = 0;
    *((uint64_t*)resultOut + 1) = 0;
    hkRefPtr_Release(&memberInfo);

LABEL_15:
    arrPair.b.size = 0;
    if (arrPair.b.capAndFlags >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((void**)hkContainerTempAllocator_s_alloc + 4))(
            &hkContainerTempAllocator_s_alloc,
            arrPair.b.data,
            (arrPair.b.capAndFlags & 0x3FFFFFFF) << 4);
    }
    arrPair.b.data = nullptr;
    arrPair.b.capAndFlags = 0x80000000;
    arrPair.a.size = 0;
    if (arrPair.a.capAndFlags >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((void**)hkContainerTempAllocator_s_alloc + 4))(
            &hkContainerTempAllocator_s_alloc,
            arrPair.a.data,
            (arrPair.a.capAndFlags & 0x3FFFFFFF) << 5);
    }

    return resultOut;
}
