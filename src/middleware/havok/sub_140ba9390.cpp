// name: hkpSaveContactPointsUtil::saveContactPoints  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 2 matched callees agree; declared static void hkpSaveContactPointsUtil::saveContactPoints(hkpSaveContactPointsUtil::SavePointsInput const &,hkpWorld const *,hkpPhysicsSystemWithContacts *))
// sub_140ba9390: copies and merges hkArray elements from a2, then iterates command buffers to construct and dispatch objects.
#include "types/hkpWorld.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpPhysicsSystemWithContacts.h"
#include "types/hkpSerializedAgentNnEntry.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba9390_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba9390_elem {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x20];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba9390_elem) == 0xA0, "Struct_140ba9390_elem layout");
}

namespace {
// Struct_140ba9390_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba9390_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba9390_vtbl) == 0x28, "Struct_140ba9390_vtbl layout");
}

// hkpSerializedAgentNnEntry in sub_140ba9390: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

struct hkpSaveContactPointsUtil__SavePointsInput;  // src: HAVOK_SDK (no layout known, the code only passes it on)

namespace {
struct RefObj;

struct HkArray {
    uint64_t* data;
    int32_t size;
    int32_t capacityAndFlags;
};

struct StreamBuf {
    uint16_t tailBytes;
    uint16_t pad2[3];
    uint64_t* blocks;
    int32_t numBlocks;
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" uint32_t DAT_14325a844;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" long long hkpPhysicsSystemWithContacts_addContact(char* self, char* referencedObject);  // 140ba66a0
extern "C" int hkpSaveContactPointsUtil_serializeCollisionEntry(void* a1, uint8_t* a2, uint64_t a3, RefObj* a4);  // 140ba9a60
extern "C" RefObj* hkpSerializedAgentNnEntry_ctor(void* mem);  // 140baae60
extern "C" __int64 sub_140bab020(void* a1, void* a2, int a3, __int64 a4, int a5);

extern "C" void sub_140ba9390(hkpSaveContactPointsUtil__SavePointsInput* saveIn /* src: GUESS (medium) */, hkpWorld* world /* src: GUESS (medium) */, hkpPhysicsSystemWithContacts* physSys /* src: GUESS (medium) */) {
    int count = world->activeSimulationIslands.size;
    uint64_t* data = nullptr;
    HkArray arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capacityAndFlags = 0x80000000;

    int allocBytes;
    if (count > 0) {
        allocBytes = count * 8;
        Struct_140ba9390_vtbl* vtbl = (Struct_140ba9390_vtbl*)hkContainerHeapAllocator_s_alloc;
        data = (*(uint64_t* (**)(void*, int*))vtbl->unk18)(&hkContainerHeapAllocator_s_alloc, &allocBytes);
        arr.data = data;
        arr.capacityAndFlags = allocBytes / 8;
    }

    int64_t n = world->activeSimulationIslands.size;
    int64_t idx = 0;
    uint64_t* src = (uint64_t*)world->activeSimulationIslands.data;
    arr.size = n;
    if ((int32_t)n > 0) {
        do {
            data[idx] = src[idx];
            ++idx;
        } while (idx < n);
        n = arr.size;
    }

    sub_140bab020(&arr, &hkContainerHeapAllocator_s_alloc, n, (int64_t)world->inactiveSimulationIslands.data, world->inactiveSimulationIslands.size);

    allocBytes = 0;
    if (arr.size > 0) {
        int64_t offset = 0;
        do {
            Struct_140ba9390_elem* elem = (Struct_140ba9390_elem*)*(char**)((char*)arr.data + offset);
            StreamBuf* bufs[2];
            bufs[0] = (StreamBuf*)&elem->unk98;
            bufs[1] = (StreamBuf*)&elem->unk78;

            int64_t bufIdx = 0;
            do {
                StreamBuf* sb = bufs[bufIdx];
                int32_t blkIdx = 0;
                int32_t numBlocks = sb->numBlocks;
                if (numBlocks > 0) {
                    int64_t blkOffset = 0;
                    do {
                        ++blkIdx;
                        uint8_t* ptr = *(uint8_t**)((char*)sb->blocks + blkOffset);
                        blkOffset += 8;
                        uint8_t* end;
                        if (blkIdx == numBlocks) {
                            end = ptr + sb->tailBytes;
                        } else {
                            end = ptr + 0x3C0;
                        }
                        if (ptr < end) {
                            do {
                                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                                hkMemoryAllocator* allocObj = tls->heap;
                                hkpSerializedAgentNnEntry* raw = (hkpSerializedAgentNnEntry*)allocObj->blockAlloc(0x170);
                                raw->memSizeAndFlags = 0x170;
                                RefObj* obj = hkpSerializedAgentNnEntry_ctor(raw);
                                if (!hkpSaveContactPointsUtil_serializeCollisionEntry(saveIn, ptr, (uint64_t)(void*)world->collisionInput, obj)) {
                                    hkpPhysicsSystemWithContacts_addContact((char*)physSys, (char*)obj);
                                }
                                hkReferencedObject_RemoveReference(obj);
                                ptr += ptr[3];
                            } while (ptr < end);
                        }
                        numBlocks = sb->numBlocks;
                    } while (blkIdx < numBlocks);
                }
                ++bufIdx;
            } while (bufIdx < 2);

            ++allocBytes;
            offset += 8;
        } while (allocBytes < arr.size);
    }

    int32_t capFlags = arr.capacityAndFlags;
    arr.size = 0;
    if (capFlags >= 0) {
        Struct_140ba9390_vtbl* vtbl = (Struct_140ba9390_vtbl*)hkContainerHeapAllocator_s_alloc;
        (*(void (**)(void*, uint64_t*, uint32_t))vtbl->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr.data, (capFlags & 0x3FFFFFFF) << 3);
    }
}
