// name: hkObjectSerialize::writeObject  // src: LE_MAP (?writeObject@hkObjectSerialize@@SAHPAVhkStreamWriter@@ABVhkStructureLayout@@_KPBXABVhkClass@@AAV?$hkArray@UGlobalFixup@hkObjectSerialize@@UhkContainerHeapAllocator@@@@PAVCache@hkPlatformObjectWriter@@V?$hkFlags@W4ObjectCopierFlagBits@hkObje..., grow rv6 G1)
// Serializes a hkArrayStreamWriter-backed buffer into a 0x18-stride array and dispatches via sub_14115a210, then tears down.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkPlatformObjectWriter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141159280_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141159280_data {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_141159280_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141159280_elem {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_141159280_elem) == 0x18, "Struct_141159280_elem layout");
}

struct ArrData {
    Struct_141159280_elem* data;
    int size;
    unsigned int cap;
};
struct Writer {
    void** vt;
    int flags;
    int pad;
    ArrData* arr;
    int f1;
    int f2;
};

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419bf118[];
extern "C" char DAT_141820b98[];
extern "C" unsigned char DAT_1420c2889;
extern "C" unsigned int DAT_14325a844;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkRelocationInfo_dtor(char* self);  // 140b32080
extern "C" hkPlatformObjectWriter* hkPlatformObjectWriter_ctor(char* writer, int* layout, void* cache, int flags);  // 140cb9ff0
extern "C" unsigned int crt_writeData(void* stream, unsigned long long objectId, unsigned long long classId, long long data, int numDataBytes, void* vs0, int flag);  // 14115a210
extern "C" void hkPlatformObjectWriter_writeObject(void* a, void* b, unsigned long long c, unsigned long long d, void* e);  // 140cba150
extern "C" void hkPlatformObjectWriter_dtor_ba110(void* a);  // 140cba110

struct Opaque_141159280_a7;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_141159280(long long stream /* src: GUESS (medium) */, char* layout /* src: GUESS (medium) */, unsigned long long objectId /* src: GUESS (high) (written whole by sub_14115a210) */, unsigned long long rootObjId /* src: GUESS (low) */, unsigned long long classId /* src: GUESS (low) */, char* outArr /* src: GUESS (low) */, Opaque_141159280_a7* cache /* src: GUESS (medium) */, int writerFlags /* src: GUESS (low) */) {
    unsigned long long writerState[4];
    ArrData v26arr;
    Writer w;
    ArrData vs[5];
    unsigned int writeRes;
    int i;

    hkPlatformObjectWriter_ctor((char*)writerState, (int*)layout, cache, writerFlags);
    unsigned long long vsOffset = 0;
    v26arr.data = 0;
    v26arr.size = 0;
    v26arr.cap = 0x80000000u;
    w.vt = (void**)hkArrayStreamWriter_vftable;
    w.flags = 0x1ffff;
    w.arr = &v26arr;
    w.f1 = 0;
    w.f2 = 1;
    hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &v26arr, 1, 1);
    *((char*)w.arr->data + w.arr->size) = 0;
    for (i = 0; i < 5; ++i) {
        vs[i].data = 0;
        vs[i].size = 0;
        vs[i].cap = 0x80000000u;
    }
    hkPlatformObjectWriter_writeObject(writerState, &w, rootObjId, classId, &vs[0]);

    int srcCount = vs[1].size;
    int totalCount = vs[1].size + ((ArrData*)outArr)->size;
    int capNow = ((ArrData*)outArr)->cap & 0x3fffffffu;
    if (capNow < totalCount) {
        int doubledCap = 2 * capNow;
        if (totalCount < doubledCap)
            totalCount = doubledCap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)outArr, totalCount, 0x18);
        srcCount = vs[1].size;
    }
    int copied = 0;
    if (srcCount > 0) {
        do {
            ArrData* d = (ArrData*)outArr;
            if (d->size == (int)(d->cap & 0x3fffffffu))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 0x18);
            long long idx = d->size;
            ++copied;
            Struct_141159280_elem* elem = &d->data[idx];
            d->size = (int)idx + 1;
            elem->unk00 = *(int*)((char*)vs[1].data + vsOffset);
            elem->unk08 = ((Struct_141159280_data*)((char*)vs[1].data + vsOffset))->unk08;
            unsigned long long t = ((Struct_141159280_data*)((char*)vs[1].data + vsOffset))->unk10;
            vsOffset += 0x20;
            elem->unk10 = t;
        } while (copied < vs[1].size);
    }

    int flag = ((unsigned char)layout[1] != DAT_1420c2889) ? 1 : 0;
    writeRes = crt_writeData((void*)stream, objectId, classId, (long long)v26arr.data, v26arr.size, &vs[0], flag);
    hkRelocationInfo_dtor((char*)&vs[0]);

    w.vt = (void**)hkArrayStreamWriter_vftable;
    if (!w.f2) {
        ArrData* arr = w.arr;
        if (arr) {
            int cap = arr->cap;
            arr->size = 0;
            if (cap >= 0) {
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr->data, (unsigned int)(cap & 0x3fffffff));
            }
            arr->data = 0;
            arr->cap = 0x80000000u;
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void** p = (void**)tls->heap;
            ((hkMemoryAllocator*)p)->blockFree(arr, 0x10);
        }
    }
    w.vt = (void**)hkBaseObject_vftable;
    v26arr.size = 0;
    if ((int)v26arr.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(v26arr.data, (unsigned int)(v26arr.cap & 0x3fffffff));
    }
    v26arr.data = 0;
    v26arr.cap = 0x80000000u;
    hkPlatformObjectWriter_dtor_ba110(writerState);
    return writeRes;
}
