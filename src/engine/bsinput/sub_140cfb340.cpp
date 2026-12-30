// name: BSInputDevice::AddButtonEvent  // src: GUESS (confidence: medium) (appends a 0x30-byte record to a 10-slot table, updates list head/tail, stores tag, subtype, x/y; cal)
// sub_140cfb340: bounds-checked append of a 0x30-byte record into the table at this+0x28, updating the list head/tail at +0x558/+0x560.

namespace {
// Struct_140cfb340_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfb340_self_el {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140cfb340_recordAddr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cfb340_recordAddr {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140cfb340_recordAddr) == 0x18, "Struct_140cfb340_recordAddr layout");
}

// Opaque_140cfb340_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfb340_src;

namespace {
// Struct_140cfb340_prevTail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfb340_prevTail {
    unsigned char _pad_0[0x10];
    long long recordAddr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140cfb340_prevTail) == 0x18, "Struct_140cfb340_prevTail layout");
}

namespace {
// Struct_140cfb340_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfb340_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x28];
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x8];           // 40
    unsigned char unk48[0x8];           // 48
    unsigned char unk50[0x4];           // 50
    unsigned char unk54[0x504];         // 54
    long long unk558;                   // 558
    long long unk560;                   // 560
};
static_assert(sizeof(Struct_140cfb340_self) == 0x568, "Struct_140cfb340_self layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0

extern "C" __int64 sub_140cfb340(Struct_140cfb340_self* self /* src: GUESS (high) */, int tag /* src: GUESS (low) */, int subtype /* src: GUESS (low) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */) {
    __int64 recordAddr = self->unk04;  // src: GUESS (high) (count at +4 indexes the record table)
    if ((unsigned int)recordAddr < 0xA) {  // capacity is 10 records
        __int64 byteOffset = 0x30LL * (unsigned int)recordAddr;  // src: GUESS (high) (0x30-byte records)
        *(float*)(byteOffset + (char*)&self->unk50) = x;
        *(float*)(byteOffset + (char*)&self->unk54) = y;
        *(int*)(byteOffset + (char*)&self->unk30) = tag;
        *(int*)(byteOffset + (char*)&self->unk48) = subtype;
        Opaque_140cfb340_src* src = (Opaque_140cfb340_src*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) (freshly fetched sub-object)
        BSFixedString_assign_b11e0((char**)(byteOffset + (char*)&self->unk40), (char**)src);
        recordAddr = (unsigned long long)&((Struct_140cfb340_self_el*)self)[self->unk04].unk28[0];
        if (!self->unk558)
            self->unk558 = recordAddr;  // list head
        Struct_140cfb340_prevTail* prevTail = (Struct_140cfb340_prevTail*)self->unk560;  // src: GUESS (medium) (previous list tail)
        if (prevTail)
            prevTail->recordAddr = recordAddr;
        self->unk560 = recordAddr;  // list tail
        ((Struct_140cfb340_recordAddr*)recordAddr)->unk10 = 0;
        ++self->unk04;
    }
    return recordAddr;  // src: GUESS (low)
}
