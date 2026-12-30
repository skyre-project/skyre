// name: Json::OurReader::pushError  // src: GUESS (confidence: medium) (range-check a1 buffer, build temp string from a3, call sub_140a89830, free heap str if cap>=16)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a89320: cloned from sub_140a895b0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a89320: range-check a1 buffer, build temp string from a3, call sub_140a89830, free heap str if cap>=16.

namespace {
// Struct_140a89320_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a89320_a1 {
    unsigned char _pad_0[0x70];
    unsigned long long begin;           // 70  src: GUESS (medium)
    unsigned long long end;           // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a89320_a1) == 0x80, "Struct_140a89320_a1 layout");
}

namespace {
// Struct_140a89320_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a89320_a2 {
    unsigned char _pad_0[0x18];
    unsigned long long startOffset;           // 18  src: GUESS (medium)
    unsigned long long limitOffset;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a89320_a2) == 0x28, "Struct_140a89320_a2 layout");
}

namespace {
// Struct_140a89320_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a89320_a3 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* length;                        // 10  src: GUESS (medium)
    void* capacity;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a89320_a3) == 0x20, "Struct_140a89320_a3 layout");
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long std_deque_Json_OurReader_ErrorInfo_push_back(void* a1v, void* record);  // 140a89830
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
struct Rng {
    int k;
    unsigned long long b;
    unsigned long long e;
};
struct TmpStr {
    char sso[16];
    unsigned long long size;
    unsigned long long cap;
    unsigned long long tail;
    ~TmpStr() {
        if (cap >= 0x10) {
            unsigned long long v9 = *(unsigned long long*)sso;
            if (cap + 1 >= 0x1000) {
                v9 = *(unsigned long long*)(v9 - 8);
                if ((unsigned long long)(*(unsigned long long*)sso - v9 - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*))operator_delete_sized)((void*)v9);
        }
    }
};
}

extern "C" char sub_140a89320(Struct_140a89320_a1* self /* src: GUESS (medium) */, Struct_140a89320_a2* value /* src: GUESS (low) */, Struct_140a89320_a3* message /* src: GUESS (medium) */) {
    unsigned long long unk78 = self->end;
    unsigned long long unk70 = self->begin;
    unsigned long long unk18 = value->startOffset;
    if (unk18 > unk78 - unk70)
        return 0;
    unsigned long long unk20 = value->limitOffset;
    if (unk20 > unk78 - unk70)
        return 0;
    Rng rng;
    rng.k = 0xD;
    rng.b = unk18 + unk70;
    rng.e = unk20 + unk78;
    Rng errorRange = rng;
    {
        TmpStr s;
        s.sso[0] = 0;
        s.size = 0;
        s.cap = 0xF;
        if ((void*)s.sso != (void*)message) {
            void* src = message;
            if ((unsigned long long)message->capacity >= 0x10)
                src = message->chars;
            std_string_assign_0d1b0((long long*)s.sso, src, (unsigned long long)message->length);
        }
        s.tail = 0;
        std_deque_Json_OurReader_ErrorInfo_push_back((void*)((long long)self + 0x28), &errorRange);
    }
    return 1;
}
