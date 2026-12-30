// name: Json::OurReader::pushError_Token  // src: GUESS (confidence: medium) (Copies a string key into a range record, appends a bounded entry to the object's list, and returns success )
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a string key into a range record, appends a bounded entry to the object's list, and returns success (0x140a891d0).
#include <intrin.h>

namespace {
// Struct_140a891d0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a891d0_a4 {
    unsigned char _pad_0[0x18];
    unsigned long long startOffset;           // 18  src: GUESS (medium)
    unsigned long long limitOffset;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a891d0_a4) == 0x28, "Struct_140a891d0_a4 layout");
}

namespace {
// Struct_140a891d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a891d0_a1 {
    unsigned char _pad_0[0x28];
    unsigned char errors[0x48];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long documentBegin;           // 70  src: GUESS (medium)
    unsigned long long documentEnd;           // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a891d0_a1) == 0x80, "Struct_140a891d0_a1 layout");
}

namespace {
// Struct_140a891d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a891d0_a2 {
    unsigned char _pad_0[0x18];
    unsigned long long startOffset;           // 18  src: GUESS (medium)
    unsigned long long limitOffset;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a891d0_a2) == 0x28, "Struct_140a891d0_a2 layout");
}

namespace {
// Struct_140a891d0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a891d0_a3 {
    void* heapBuffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* length;                        // 10  src: GUESS (medium)
    void* capacity;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a891d0_a3) == 0x20, "Struct_140a891d0_a3 layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void std_deque_Json_OurReader_ErrorInfo_push_back(void* self, void* key);  // 140a89830
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo_noreturn(void);

namespace {

struct Key {
    unsigned int k;
    unsigned int pad;
    unsigned long long b;
    unsigned long long e;
};

struct Str {
    union {
        char b[16];
        char* p;
    };
    unsigned long long n;
    unsigned long long cap;

    Str() {
        n = 0;
        cap = 15;
        b[0] = 0;
    }

    ~Str() {
        if (cap >= 16) {
            unsigned long long q = (unsigned long long)p;
            if (cap + 1 >= 0x1000) {
                q = *(unsigned long long*)(q - 8);
                if ((unsigned long long)p - q - 8 > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*))operator_delete_sized)((void*)q);
        }
    }
};

}

extern "C" char sub_140a891d0(Struct_140a891d0_a1* self /* src: GUESS (medium) */, Struct_140a891d0_a2* value /* src: GUESS (low) */, Struct_140a891d0_a3* message /* src: GUESS (medium) */, Struct_140a891d0_a4* extraValue /* src: GUESS (medium) */) {
    unsigned long long unk70 = self->documentBegin;
    unsigned long long textLength = self->documentEnd - unk70;
    unsigned long long unk18 = value->startOffset;
    if (unk18 > textLength)
        return 0;
    unsigned long long unk20 = value->limitOffset;
    if (unk20 > textLength || extraValue->limitOffset > textLength)
        return 0;
    Key t;
    t.k = 0xd;
    t.b = unk18 + unk70;
    t.e = unk20 + unk70;
    Str s;
    Key key = t;
    if ((void**)&s != (void**)message) {
        void* unk00 = message;
        if ((unsigned long long)message->capacity >= 0x10)
            unk00 = message->heapBuffer;
        std_string_assign_0d1b0((long long*)&s, unk00, (unsigned long long)message->length);
        unk70 = self->documentBegin;
    }
    volatile unsigned long long extraStart = unk70 + extraValue->startOffset;
    std_deque_Json_OurReader_ErrorInfo_push_back(&self->errors, &key);
    return 1;
}
