// name: bnet::Mods::CollectionInfo::CollectionInfo_Move  // src: GUESS (confidence: medium) (Move constructor for object with base bnet::Mods::CollectionInfo::CollectionInfo_MoveBase, member at +0xED0, and inline-buffer array at +0x1478)
// sub_1413f2680: Move constructor for object with base sub_1413faa70, member at +0xED0, and inline-buffer array at +0x1478
#include <stdint.h>
#include <stddef.h>
#include <new>

extern "C" void* bnet_Mods_CollectionInfo_CollectionInfo_MoveBase(char* dst, char* src);  // 1413faa70
extern "C" long long bnet_Mods_MediaInfo_MediaInfo_Move(long long dst, long long other);  // 1413fb480
extern "C" void* bnet_FixedVector_0x5A8_dtor(char* self);  // 141404510
extern "C" __int64 std_vector_dtor_73e60(char* self);  // 141273e60
// retail EH map: the only unwind action is __std_terminate -- the move ctor is noexcept.

namespace {
struct Base0 {
    char pad[0xED0];
    __forceinline Base0(char* src) { bnet_Mods_CollectionInfo_CollectionInfo_MoveBase((char*)this, src); }
};
struct Obj2680 : Base0 {
    __forceinline Obj2680(char* dst, char* src) : Base0(src) {
        bnet_Mods_MediaInfo_MediaInfo_Move((long long)(dst + 0xED0), (long long)(src + 0xED0));
        char* v4 = dst + 0x1478;
        uint64_t v5 = 0;
        *(uint64_t*)(v4 + 0x00) = 0;
        *(uint64_t*)(v4 + 0x08) = 0;
        *(uint64_t*)(v4 + 0x10) = 0;
        *(uint64_t*)(v4 + 0x18) = 0;
        char* v6 = src + 0x1478;
        bnet_FixedVector_0x5A8_dtor(v4);
        if (*(uint64_t*)(v6 + 0x00) == *(uint64_t*)(v6 + 0x08)) {
            uint64_t v7 = *(uint64_t*)(v6 + 0x18);
            if (v7 != 0) {
                char* v8 = v4 + 0x20;
                ptrdiff_t diff = v6 - v4;
                do {
                    bnet_Mods_MediaInfo_MediaInfo_Move((long long)v8, (long long)(v8 + diff));
                    ++v5;
                    v8 += 0x5A8;
                    v7 = *(uint64_t*)(v6 + 0x18);
                } while (v5 < v7);
            }
            *(uint64_t*)(v4 + 0x18) = v7;
            bnet_FixedVector_0x5A8_dtor(v6);
        } else {
            if (v4 != v6) {
                std_vector_dtor_73e60(v4);
                *(uint64_t*)(v4 + 0x00) = *(uint64_t*)(v6 + 0x00);
                *(uint64_t*)(v4 + 0x08) = *(uint64_t*)(v6 + 0x08);
                *(uint64_t*)(v4 + 0x10) = *(uint64_t*)(v6 + 0x10);
                *(uint64_t*)(v6 + 0x00) = 0;
                *(uint64_t*)(v6 + 0x08) = 0;
                *(uint64_t*)(v6 + 0x10) = 0;
            }
            *(uint64_t*)(v4 + 0x18) = *(uint64_t*)(v6 + 0x18);
            *(uint64_t*)(v6 + 0x18) = 0;
        }
        *(uint64_t*)(dst + 0x2B38) = *(uint64_t*)(src + 0x2B38);
    }
};
}

extern "C" char* sub_1413f2680(char* self /* src: GUESS (high) */, char* a2) noexcept {
    __assume(self != nullptr);
    new (self) Obj2680(self, a2);
    return self;
}
