// name: hkpSimpleContactConstraint::Init  // src: GUESS (confidence: low) (copies contact arrays from a source constraint, maps two bodies via callback or AddReference, calls )
// sub_140ba9a60: populates contact constraint data, copying arrays and referencing/mapping rigid bodies
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140ba9a60_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ba9a60_a3;

// Opaque_140ba9a60_p1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ba9a60_p1;

// Opaque_140ba9a60_v34: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ba9a60_v34;

namespace {
// Struct_140ba9a60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_a1 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140ba9a60_a1) == 0x10, "Struct_140ba9a60_a1 layout");
}

namespace {
// Struct_140ba9a60_b0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_b0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
    char unk28;  // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140ba9a60_b0) == 0x30, "Struct_140ba9a60_b0 layout");
}

namespace {
// Struct_140ba9a60_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_v18 {
    unsigned char _pad_0[0x4];
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned char _pad_8[0x2];
    unsigned char unk0A;  // 0A
    unsigned char _pad_B[0x5];
    unsigned char _pad_10[0x20];
    unsigned char unk30[0x1];  // 30 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140ba9a60_v18) == 0x32, "Struct_140ba9a60_v18 layout");
}

namespace {
// Struct_140ba9a60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_a2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140ba9a60_a2) == 0x28, "Struct_140ba9a60_a2 layout");
}

namespace {
// Struct_140ba9a60_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_a4 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char unk30;                // 30
    unsigned char unk31;                // 31
    unsigned char _pad_32[0xE];
    unsigned char unk40[0x30];          // 40
    void* unk70;                        // 70
    int unk78;                          // 78
    int unk7C;                          // 7C
    void* unk80;                        // 80
    int unk88;                          // 88
    int unk8C;                          // 8C
    void* unk90;                        // 90
    int unk98;                          // 98
    int unk9C;                          // 9C
    unsigned char unkA0[0xA0];          // A0
    unsigned char unk140[0x1];          // 140 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140ba9a60_a4) == 0x148, "Struct_140ba9a60_a4 layout");
}

namespace {
// Struct_140ba9a60_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba9a60_v11 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x1C];
    void* unk68;  // 68
};
static_assert(sizeof(Struct_140ba9a60_v11) == 0x70, "Struct_140ba9a60_v11 layout");
}

namespace {
struct hkReferencedObject;
struct ArrData {
    char* data;
    int size;
    int capAndFlags;
};
struct Block48 {
    __m128 v[3];
};
}

extern "C" void* DAT_1420bce08;

extern "C" void hkReferencedObject_AddReference(hkReferencedObject* self);  // 140aa26b0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" int hkpSaveContactPointsUtil_serializeEntry(void* a1, bool a2, void* a3, int* a4, int* a5, void* a6, void* a7);  // 140baa520

extern "C" int sub_140ba9a60(Struct_140ba9a60_a1* a1, Struct_140ba9a60_a2* a2, Opaque_140ba9a60_a3* a3, Struct_140ba9a60_a4* a4) {
    Struct_140ba9a60_v11* obj = (Struct_140ba9a60_v11*)a2->unk08;
    if ((*(int (**)(void*))((uintptr_t)obj->unk00 + 0x68))(obj))
        return 1;

    Struct_140ba9a60_v18* info0 = (Struct_140ba9a60_v18*)obj->unk68;
    if (info0->unk04 <= 0)
        return 1;

    int v33 = -1;
    int v35 = 0;
    Opaque_140ba9a60_v34* v34;

    if (hkpSaveContactPointsUtil_serializeEntry(a2, true, a3, &v33, &v35, &v34, &a4->unk140))
        return 1;

    int count0 = v33;
    a4->unk31 = v35;
    if (count0)
        hkString_memCpy((char*)&a4->unkA0, (char*)a2, (char*)(uintptr_t)(uint32_t)count0);

    Struct_140ba9a60_v11* v11 = (Struct_140ba9a60_v11*)a2->unk08;
    int cap1 = a4->unk9C & 0x3FFFFFFF;
    int len1 = v11->unk48;
    if (cap1 < len1) {
        int req = 2 * cap1;
        int newCap = len1;
        if (len1 < req)
            newCap = req;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&a4->unk90, newCap, 1);
    }
    a4->unk98 = len1;

    int i = 0;
    if (len1 > 0) {
        ptrdiff_t idx = 0;
        do {
            char* src = (char*)v11->unk40;
            ++idx;
            char* dst = (char*)a4->unk90;
            ++i;
            dst[idx - 1] = src[idx - 1];
        } while (i < a4->unk98);
    }

    Struct_140ba9a60_v18* v18 = (Struct_140ba9a60_v18*)v11->unk68;
    int len2 = (int)v18->unk04 * (int)v18->unk0A;
    int cap2 = a4->unk7C & 0x3FFFFFFF;
    if (cap2 < len2) {
        int req = 2 * cap2;
        int newCap = len2;
        if (len2 < req)
            newCap = req;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&a4->unk70, newCap, 1);
    }
    a4->unk78 = len2;
    hkString_memCpy(
        (char*)a4->unk70,
        (char*)&v18->unk30 + ((uintptr_t)v18->unk06 << 5),
        (char*)(uintptr_t)(uint32_t)((int)v18->unk04 * (int)v18->unk0A));

    int cap3 = a4->unk8C & 0x3FFFFFFF;
    int len3 = v18->unk04;
    if (cap3 < len3) {
        int req = 2 * cap3;
        int newCap = len3;
        if (len3 < req)
            newCap = req;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&a4->unk80, newCap, 0x20);
    }
    a4->unk88 = len3;
    hkString_memCpy(
        (char*)a4->unk80,
        (char*)&v18->unk30,
        (char*)(uintptr_t)(uint32_t)((uint32_t)v18->unk04 << 5));

    *(Block48*)&a4->unk40 = *(Block48*)v11->unk68;  // src: GUESS (confidence: low) (read off the code: member none)

    Struct_140ba9a60_b0* b0 = (Struct_140ba9a60_b0*)a2->unk18;
    hkReferencedObject* p0 = (b0->unk28 == 1) ? ((hkReferencedObject*)((char*)b0 + (int64_t)(int8_t)b0->unk20)) : nullptr;  // src: GUESS (confidence: low) (read off the code: p0 -> hkReferencedObject)

    Struct_140ba9a60_b0* b1 = (Struct_140ba9a60_b0*)a2->unk20;
    Opaque_140ba9a60_p1* p1 = (Opaque_140ba9a60_p1*)((b1->unk28 == 1) ? ((char*)b1 + (int64_t)(int8_t)b1->unk20) : nullptr);

    uint8_t flag = a1->unk00;
    a4->unk30 = flag;
    if (flag) {
        typedef void* (*Fn)(void*);
        a4->unk20 = (((Fn)a1->unk08))(p0);
        a4->unk28 = (((Fn)a1->unk08))(p1);
    } else {
        a4->unk10 = p0;
        a4->unk18 = p1;
        hkReferencedObject_AddReference(p0);
        hkReferencedObject_AddReference((hkReferencedObject*)a4->unk18);
    }

    return 0;
}
