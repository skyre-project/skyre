// name: UISaveLoadManager::SetEntryList  // src: GUESS (confidence: medium) (keeps the movie's list value and a flag)
// sub_14098f8e0: calls sub_1405759c0(this+0x30, a2), stores a3 byte at this+0x60, returns callee result.

namespace {
// Struct_14098f8e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098f8e0_a1 {
    unsigned char _pad_0[0x30];
    long long entryList;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x28];
    unsigned char isSaving[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14098f8e0_a1) == 0x68, "Struct_14098f8e0_a1 layout");
}
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0

extern "C" long long* sub_14098f8e0(Struct_14098f8e0_a1* self /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */, char isSaving /* src: GUESS (medium) */) {
    long long* result = GFxValue_assign(&self->entryList, source);
    *(char*)&self->isSaving = isSaving;
    return result;
}
