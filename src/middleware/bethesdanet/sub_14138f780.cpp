// name: std::_Adjust_heap<bnet::NotificationSubscribers>  // src: GUESS (confidence: high) (Heap sift-up/down over 0x130-byte records (key word +0, word +4, qword +8, sub-object +0x10); tail-calls bnet::SmallVector::operator=)
// locals: src: GUESS (confidence: medium) (named from their use)
// Heap sift-up/down over 0x130-byte records (key word +0, word +4, qword +8, sub-object +0x10); tail-calls sub_1413916e0.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14138f780_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14138f780_p_2 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14138f780_p_2) == 0x18, "Struct_14138f780_p_2 layout");
}

namespace {
// Struct_14138f780_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14138f780_p {
    unsigned char _pad_0[0x2];
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14138f780_p) == 0x10, "Struct_14138f780_p layout");
}

namespace {
// Struct_14138f780_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138f780_a4 {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14138f780_a4) == 0x18, "Struct_14138f780_a4 layout");
}

namespace {
// Struct_14138f780_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138f780_v12 {
    unsigned char _pad_0[0x130];
    unsigned short unk130;  // 130
    unsigned char _pad_132[0x2];
    unsigned short unk134;  // 134
    unsigned char _pad_136[0x12A];
    unsigned short unk260;  // 260
    unsigned char _pad_262[0x2];
    unsigned short unk264;  // 264
};
static_assert(sizeof(Struct_14138f780_v12) == 0x266, "Struct_14138f780_v12 layout");
}

extern "C" __int64* bnet_SmallVector_assign(__int64* self, __int64* other);  // 1413916e0

extern "C" __int64 sub_14138f780(char* heapBase /* src: GUESS (medium) */, __int64 holeIndex /* src: GUESS (medium) */, __int64 heapLength /* src: GUESS (medium) */, Struct_14138f780_a4* object /* src: GUESS (low) */) {
    __int64 lastParent = (heapLength - 1) >> 1;
    __int64 copy = holeIndex;
    __int64 i = holeIndex;
    while (i < lastParent) {
        __int64 doubledHole = 2 * i;
        Struct_14138f780_v12* leftChild = (Struct_14138f780_v12*)(heapBase + 0x130 * doubledHole);
        unsigned short c2 = leftChild->unk260;
        unsigned short c1 = leftChild->unk130;
        __int64 childStep;
        if (c2 < c1 || (c1 >= c2 && leftChild->unk264 < leftChild->unk134))
            childStep = 1;
        else
            childStep = 2;
        i = childStep + doubledHole;
        Struct_14138f780_p* p = (Struct_14138f780_p*)(heapBase + 0x130 * copy);
        Struct_14138f780_p* q = (Struct_14138f780_p*)(heapBase + 0x130 * i);
        *(unsigned short*)p = *(unsigned short*)q;
        p->unk02 = q->unk02;
        p->unk04 = q->unk04;
        p->unk08 = q->unk08;
        bnet_SmallVector_assign(&((Struct_14138f780_p_2*)p)->unk10, &((Struct_14138f780_p_2*)q)->unk10);
        copy = i;
    }
    if (i == lastParent && (heapLength & 1) == 0) {
        Struct_14138f780_p* p = (Struct_14138f780_p*)(heapBase + 0x130 * copy);
        Struct_14138f780_p* q = (Struct_14138f780_p*)(heapBase + 0x130 * (heapLength - 1));
        *(unsigned short*)p = *(unsigned short*)(q);
        p->unk02 = q->unk02;
        p->unk04 = q->unk04;
        p->unk08 = q->unk08;
        bnet_SmallVector_assign(&((Struct_14138f780_p_2*)p)->unk10, &((Struct_14138f780_p_2*)q)->unk10);
        copy = heapLength - 1;
    }
    if (holeIndex < copy) {
        __int64 parentIndex;
        do {
            parentIndex = (copy - 1) >> 1;
            __int64 parentOffset = 0x130 * parentIndex;
            unsigned short parentKey = *(unsigned short*)(heapBase + parentOffset);
            if (parentKey >= object->unk00 &&
                (object->unk00 < parentKey || *(unsigned short*)(heapBase + parentOffset + 4) >= object->unk04))
                break;
            Struct_14138f780_p* p = (Struct_14138f780_p*)(heapBase + 0x130 * copy);
            *(unsigned short*)p = parentKey;
            p->unk02 = *(unsigned short*)(heapBase + parentOffset + 2);
            p->unk04 = *(unsigned short*)(heapBase + parentOffset + 4);
            p->unk08 = *(unsigned long long*)(heapBase + parentOffset + 8);
            bnet_SmallVector_assign(&((Struct_14138f780_p_2*)p)->unk10, (__int64*)(heapBase + parentOffset + 0x10));
            copy = parentIndex;
        } while (holeIndex < parentIndex);
    }
    Struct_14138f780_p* p = (Struct_14138f780_p*)(heapBase + 0x130 * copy);
    *(unsigned short*)p = object->unk00;
    p->unk02 = object->unk02;
    p->unk04 = object->unk04;
    p->unk08 = object->unk08;
    return (__int64)bnet_SmallVector_assign(&((Struct_14138f780_p_2*)p)->unk10, (__int64*)&object->unk10);
}
