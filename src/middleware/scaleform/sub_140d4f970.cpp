// name: GFxSwfEvent::Read  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.717, 2 matched callees agree; declared void GFxSwfEvent::Read(GFxStreamContext *,unsigned long))
#include "types/GFxSwfEvent.h"
#include "types/GFxStreamContext.h"
#include "types/GASActionBufferData.h"
#include "types/Struct_140d2d1d0.h"
#include <windows.h>

namespace {
// Struct_140d4f970_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4f970_a1_2 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140d4f970_a1_2) == 0xA, "Struct_140d4f970_a1_2 layout");
}

namespace {
// Struct_140d4f970_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4f970_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140d4f970_a1) == 0x18, "Struct_140d4f970_a1 layout");
}
extern "C" GASActionBufferData* GASActionBufferData_CreateNew(void);  // 140d1ef30
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GASActionBufferData_Read_2d1d0(void*, void*, unsigned int);  // 140d2d1d0

extern "C" long long sub_140d4f970(GFxSwfEvent* a1p, GFxStreamContext* a2p, unsigned int a3) {
    GFxSwfEvent* a1 = a1p;
    GFxStreamContext* a2 = a2p;
    struct Hdr {
        unsigned int a;
        unsigned int b;
        unsigned int c;
        unsigned short d;
    };
    Hdr v;
    v.a = a3;
    v.b = 0;
    v.c = 0xFF000000u;
    v.d = 0;
    *(Hdr*)a1 = v;
    if (a2->CurBitIndex)
        ++((*(int64_t*)&a2->CurByteIndex));
    long long pos = *(int64_t*)&a2->CurByteIndex;
    a2->CurBitIndex = 0;
    char* data = (char*)a2->pData;
    unsigned int v7 = (unsigned char)data[pos + 3];
    v7 = (v7 << 8) | (unsigned char)data[pos + 2];
    v7 = (v7 << 8) | (unsigned char)data[pos + 1];
    v7 = (v7 << 8) | (unsigned char)data[pos];
    long long p4 = pos + 4;
    (*(int64_t*)&a2->CurByteIndex) = p4;
    if (((*(unsigned int*)a1) & 0x20000) != 0) {
        unsigned char cl = data[p4];
        p4 = p4 + 1;
        (*(int64_t*)&a2->CurByteIndex) = p4;
        --v7;
        (((Struct_140d4f970_a1_2*)a1)->unk08) = cl;
    }
    GASActionBufferData* v12 = GASActionBufferData_CreateNew();
    void* old = a1->pActionOpData;
    if (old)
        RefCountImpl_Release(old);
    a1->pActionOpData = v12;
    GASActionBufferData_Read_2d1d0(v12, a2, v7);
    GASActionBufferData* obj = a1->pActionOpData;
    long long result = (long long)obj;
    unsigned int v14 = obj->BufferLen;
    if (v14 != v7) {
        long long r = *(int64_t*)&a2->CurByteIndex;
        if (v14 >= v7) {
            r -= (long long)(v14 - v7);
        } else {
            unsigned int v15 = v7 - v14;
            if (v15) {
                unsigned int v16 = (unsigned int)(int32_t)a2->CurBitIndex;
                unsigned long long v17 = v15;
                do {
                    bool z = (v16 == 0);
                    long long v19 = r + 1;
                    v16 = 0;
                    if (z)
                        v19 = r;
                    r = v19 + 1;
                    --v17;
                } while (v17);
                a2->CurBitIndex = 0;
            }
        }
        (*(int64_t*)&a2->CurByteIndex) = r;
        result = r;
    }
    return result;
}
