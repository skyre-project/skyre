// name: std::vector<std::string>::_Reallocate  // src: GUESS (confidence: high) (vector (32-byte elements) reallocate: allocate new block, move old range into it, destroy and free the old block (big blocks carry a header pointer at -8))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a7f5f0: vector (32-byte elements) reallocate: allocate new block, move old range into it, destroy and
// free the old block (big blocks carry a header pointer at -8; sized delete), then reset begin/end/cap.

namespace {
// Struct_140a7f5f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7f5f0_a1 {
    long long begin;                    // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7f5f0_a1) == 0x18, "Struct_140a7f5f0_a1 layout");
}
extern "C" unsigned long long AllocateArray32Elements(long long* a1, unsigned long long a2);  // 14010f100
extern "C" long long std_Uninitialized_move_0fb50(long long* first, long long* last, unsigned long long newp, long long* self);  // 14010fb50
extern "C" void DestroyStringRange(long long* first, long long* last, long long* self);  // 14010ea70
extern "C" void operator_delete_sized(long long p, unsigned long long size);  // 1415a743c
extern "C" void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_140a7f5f0(Struct_140a7f5f0_a1* self /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (low) */) {
    try {
        long long usedBytes = self->end - self->begin;
        unsigned long long array32Elements = AllocateArray32Elements((long long*)self, capacity);
        std_Uninitialized_move_0fb50((long long*)self->begin, (long long*)self->end, array32Elements, (long long*)self);
        if (self->begin) {
            DestroyStringRange((long long*)self->begin, (long long*)self->end, (long long*)self);
            long long unk00 = self->begin;
            unsigned long long sz = (unsigned long long)(self->capacityEnd - unk00) & 0xFFFFFFFFFFFFFFE0ULL;
            if (sz >= 0x1000) {
                sz += 0x27;
                long long hdr = *(long long*)(unk00 - 8);
                if ((unsigned long long)(unk00 - hdr - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                unk00 = hdr;
            }
            operator_delete_sized(unk00, sz);
        }
        self->begin = array32Elements;
        self->end = array32Elements + ((unsigned long long)usedBytes & 0xFFFFFFFFFFFFFFE0ULL);
        self->capacityEnd = array32Elements + (capacity << 5);
    } catch (...) {
        throw;
    }
}
