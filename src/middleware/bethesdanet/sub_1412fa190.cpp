// name: bnet::LibrarySettings::operator=  // src: GUESS (confidence: medium) (Move-assignment operator for the 0x1890-byte composite structure (bnet::LibrarySettings::operator=))
// Move-assignment operator for the 0x1890-byte composite structure (sub_1412fa190).
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_1412fa190_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fa190_head {
    unsigned char _pad_0[0x8];
    void* root;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fa190_head) == 0x10, "Struct_1412fa190_head layout");
}

namespace {
// Struct_1412fa190_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fa190_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long firstLength;           // 08  src: GUESS (medium)
    unsigned char firstChars;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0xFF];
    unsigned char secondString[0xD8];         // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk1E8;                // 1E8
    unsigned char _pad_1EC[0x4];
    unsigned char thirdString[0xD8];         // 1F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk2C8;                // 2C8
    unsigned char _pad_2CC[0x4];
    unsigned char unk2D0[0xB0];         // 2D0  src: SHAPE (embedded object: address only)
    unsigned char unk380[0x78];         // 380  src: SHAPE (embedded object: address only)
    unsigned char unk3F8;               // 3F8
    unsigned char _pad_3F9[0x7];
    unsigned int unk400;                // 400
    unsigned char unk404;               // 404
    unsigned char _pad_405[0x3];
    unsigned int unk408;                // 408
    unsigned int unk40C;                // 40C
    unsigned char unk410[0x1461];       // 410  src: SHAPE (embedded object: address only)
    unsigned char unk1871;              // 1871
    unsigned char unk1872;              // 1872
    unsigned char unk1873;              // 1873
    unsigned char unk1874;              // 1874
    unsigned char _pad_1875[0x3];
    unsigned char entryMap[0x10];        // 1878  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk1888;              // 1888
    unsigned char _pad_1889[0x7];
};
static_assert(sizeof(Struct_1412fa190_a1) == 0x1890, "Struct_1412fa190_a1 layout");
}

namespace {
// Struct_1412fa190_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fa190_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long firstLength;           // 08  src: GUESS (medium)
    unsigned char firstChars;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x107];
    unsigned long long secondLength;          // 118  src: GUESS (medium)
    unsigned char secondChars;               // 120  src: GUESS (medium)
    unsigned char _pad_121[0xC7];
    unsigned int unk1E8;  // 1E8
    unsigned char _pad_1EC[0xC];
    unsigned long long thirdLength;          // 1F8  src: GUESS (medium)
    unsigned char thirdChars;               // 200  src: GUESS (medium)
    unsigned char _pad_201[0xC7];
    unsigned int unk2C8;  // 2C8
    unsigned char _pad_2CC[0xC];
    unsigned long long unk2D8;          // 2D8
    unsigned char unk2E0;               // 2E0
    unsigned char _pad_2E1[0xA7];
    unsigned long long unk388;          // 388
    unsigned char unk390;               // 390
    unsigned char _pad_391[0x67];
    unsigned char unk3F8;  // 3F8
    unsigned char _pad_3F9[0x7];
    unsigned int unk400;                // 400
    unsigned char unk404;               // 404
    unsigned char _pad_405[0x3];
    unsigned int unk408;                // 408
    unsigned int unk40C;                // 40C
    unsigned char unk410[0x1461];       // 410  src: SHAPE (embedded object: address only)
    unsigned char unk1871;              // 1871
    unsigned char unk1872;              // 1872
    unsigned char unk1873;              // 1873
    unsigned char unk1874;              // 1874
    unsigned char _pad_1875[0x3];
    unsigned char entryMap[0x10];        // 1878  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk1888;              // 1888
    unsigned char _pad_1889[0x7];
};
static_assert(sizeof(Struct_1412fa190_a2) == 0x1890, "Struct_1412fa190_a2 layout");
}

namespace {
// Struct_1412fa190_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fa190_s1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char chars;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1412fa190_s1) == 0x18, "Struct_1412fa190_s1 layout");
}

namespace {
// Struct_1412fa190_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fa190_s2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char chars;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1412fa190_s2) == 0x18, "Struct_1412fa190_s2 layout");
}

namespace {
// Struct_1412fa190_s3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fa190_s3 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char chars;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1412fa190_s3) == 0x18, "Struct_1412fa190_s3 layout");
}

namespace {
// Struct_1412fa190_s4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fa190_s4 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char chars;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1412fa190_s4) == 0x18, "Struct_1412fa190_s4 layout");
}

extern "C" void FixedString_Append_59dd0(char* self, const char* text, unsigned long long length) throw(...);  // 141259dd0
extern "C" void FixedString_Append_59ee0(char* self, const char* from, size_t a3) throw(...);  // 141259ee0
extern "C" void FixedString_159_Append(char* self, const char* from, unsigned long long length) throw(...);  // 141259ff0
extern "C" void FixedString_Append_5a110(void* a1, const char* from, size_t len) throw(...);  // 14125a110
extern "C" void* bnet_NetworkOptions_assign(void* self, void* other) throw(...);  // 1412fa3c0
extern "C" void std_Tree_Erase_ff3f0(void* self, void* node_in) throw(...);  // 1412ff3f0

namespace {
struct EhGuard {
    void* p;
    EhGuard() : p(nullptr) {}
    ~EhGuard() {
        if (p) {
            _ReadWriteBarrier();
        }
    }
};
}  // namespace

extern "C" char* sub_1412fa190(Struct_1412fa190_a1* dest /* src: GUESS (high) */, Struct_1412fa190_a2* source /* src: GUESS (high) */) noexcept {
    EhGuard g;

    dest->firstLength = 0;
    dest->firstChars = 0;
    FixedString_Append_59dd0((char*)dest, (char*)&source->firstChars, source->firstLength);
    source->firstLength = 0;
    source->firstChars = 0;

    Struct_1412fa190_s1* s1 = (Struct_1412fa190_s1*)&dest->secondString;
    s1->length = 0;
    s1->chars = 0;
    FixedString_Append_5a110(s1, (char*)&source->secondChars, source->secondLength);
    source->secondLength = 0;
    source->secondChars = 0;

    dest->unk1E8 = source->unk1E8;

    Struct_1412fa190_s2* s2 = (Struct_1412fa190_s2*)&dest->thirdString;
    s2->length = 0;
    s2->chars = 0;
    FixedString_Append_5a110(s2, (char*)&source->thirdChars, source->thirdLength);
    source->thirdLength = 0;
    source->thirdChars = 0;

    dest->unk2C8 = source->unk2C8;

    Struct_1412fa190_s3* s3 = (Struct_1412fa190_s3*)&dest->unk2D0;
    s3->length = 0;
    s3->chars = 0;
    FixedString_159_Append((char*)s3, (char*)&source->unk2E0, source->unk2D8);
    source->unk2D8 = 0;
    source->unk2E0 = 0;

    Struct_1412fa190_s4* s4 = (Struct_1412fa190_s4*)&dest->unk380;
    s4->length = 0;
    s4->chars = 0;
    FixedString_Append_59ee0((char*)s4, (char*)&source->unk390, source->unk388);
    source->unk388 = 0;
    source->unk390 = 0;

    dest->unk3F8 = source->unk3F8;
    dest->unk400 = source->unk400;
    dest->unk404 = source->unk404;
    dest->unk408 = source->unk408;
    dest->unk40C = source->unk40C;

    bnet_NetworkOptions_assign(&dest->unk410, &source->unk410);

    dest->unk1871 = source->unk1871;
    dest->unk1872 = source->unk1872;
    dest->unk1873 = source->unk1873;
    dest->unk1874 = source->unk1874;

    uint64_t* t1 = (uint64_t*)&dest->entryMap;
    uint64_t* t2 = (uint64_t*)&source->entryMap;
    if (t1 != t2) {
        Struct_1412fa190_head* head = (Struct_1412fa190_head*)*t1;
        std_Tree_Erase_ff3f0(t1, head->root);
        *(uint64_t*)(*t1 + 0x8) = (uint64_t)head;
        *(uint64_t*)(*t1 + 0x0) = (uint64_t)head;
        *(uint64_t*)(*t1 + 0x10) = (uint64_t)head;
        t1[1] = 0;

        uint64_t tmp0 = t1[0];
        t1[0] = t2[0];
        t2[0] = tmp0;

        uint64_t tmp1 = t1[1];
        t1[1] = t2[1];
        t2[1] = tmp1;
    }

    dest->unk1888 = source->unk1888;
    return (char*)dest;
}
