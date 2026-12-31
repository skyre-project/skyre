// name: std::vector<Entry>::_Destroy_all  // src: GUESS (confidence: high) (walk [begin,end) of 0x108-byte records, calling Entry::~Entry on each non-null entry)
// sub_14126e210: walk [begin,end) of 0x108-byte records, calling sub_14126e8c0 on each non-null entry.

namespace {
// Struct_14126e210_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126e210_a1 {
    char* begin;                        // 00  src: GUESS (medium)
    char* end;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14126e210_a1) == 0x10, "Struct_14126e210_a1 layout");
}
extern "C" void BinaryReleaseInfo_dtor(void* p);  // 14126e8c0

extern "C" void sub_14126e210(Struct_14126e210_a1* self /* src: GUESS (medium) */) {
    char* end = self->end;
    char* i = self->begin;
    for (; i != end; i += 0x108) {
        if (i)
            BinaryReleaseInfo_dtor(i);
    }
}
