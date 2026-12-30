// name: Json::Reader::pushError_Token  // src: GUESS (confidence: medium) (range-checked copy of a string plus offsets into a 0x40-byte record, then sub_140a898f0 call)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a89460: range-checked copy of a string plus offsets into a 0x40-byte record, then sub_140a898f0 call.

namespace {
// Struct_140a89460_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a89460_a4 {
    unsigned char _pad_0[0x18];
    unsigned long long offsetStart;           // 18  src: GUESS (medium)
    unsigned long long offsetLimit;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a89460_a4) == 0x28, "Struct_140a89460_a4 layout");
}

namespace {
// Struct_140a89460_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of Reader at the same offsets
struct Struct_140a89460_a1 {
    unsigned char _pad_0[0x28];
    unsigned char errors[0x48];          // 28  src: SHAPE (embedded object: address only)
    unsigned long long begin;           // 70
    unsigned long long end;           // 78
};
static_assert(sizeof(Struct_140a89460_a1) == 0x80, "Struct_140a89460_a1 layout");
}

namespace {
// Struct_140a89460_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a89460_a2 {
    unsigned char _pad_0[0x18];
    unsigned long long offsetStart;           // 18  src: GUESS (medium)
    unsigned long long offsetLimit;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a89460_a2) == 0x28, "Struct_140a89460_a2 layout");
}
namespace {
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
};
struct Rng {
    unsigned int kind;
    unsigned int pad;
    unsigned long long b;
    unsigned long long e;
};
struct Blk {
    Rng r;
    Str s;
    unsigned long long v18;
};
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void std_deque_Json_Reader_ErrorInfo_push_back(char* self, void* rec);  // 140a898f0
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" char sub_140a89460(Struct_140a89460_a1* self /* src: GUESS (medium) */, Struct_140a89460_a2* value /* src: GUESS (low) */, Str* object /* src: GUESS (low) */, Struct_140a89460_a4* extraValue /* src: GUESS (medium) */) {
    unsigned long long base = self->begin;
    unsigned long long avail = self->end - base;
    unsigned long long unk18 = value->offsetStart;
    if (unk18 > avail)
        return 0;
    unsigned long long unk20 = value->offsetLimit;
    if (unk20 > avail || extraValue->offsetLimit > avail)
        return 0;
    Rng rng;
    rng.kind = 0xD;
    rng.b = unk18 + base;
    rng.e = unk20 + base;
    Blk blk;
    blk.s.size = 0;
    blk.s.cap = 0xF;
    blk.s.buf[0] = 0;
    blk.r = rng;
    if (&blk.s != object) {
        const void* p = object;
        if (object->cap >= 0x10)
            p = object->ptr;
        std_string_assign_0d1b0((long long*)&blk.s, p, object->size);
        base = self->begin;
    }
    blk.v18 = base + extraValue->offsetStart;
    std_deque_Json_Reader_ErrorInfo_push_back((char*)&self->errors, &blk);
    if (blk.s.cap >= 0x10) {
        unsigned long long p = (unsigned long long)blk.s.ptr;
        if (blk.s.cap + 1 >= 0x1000) {
            p = *(unsigned long long*)((char*)blk.s.ptr - 8);
            if ((unsigned long long)blk.s.ptr - p - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        ((void (*)(unsigned long long))operator_delete_sized)(p);
    }
    return 1;
}
