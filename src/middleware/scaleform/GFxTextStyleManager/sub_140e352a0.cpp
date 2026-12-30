// name: GFxTextStyleManager::GetStyle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.768, 1 matched callees agree; declared GFxTextStyle const * GFxTextStyleManager::GetStyle(GFxTextStyleKey::KeyType,GString const &)const)
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e352a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxTextStyleManager at the same offsets
struct Struct_140e352a0_self {
    long long Styles;                    // 00
    int keyType;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long keyName;           // 10  src: GUESS (medium)
    long long keyHash;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e352a0_self) == 0x20, "Struct_140e352a0_self layout");
}
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" long long Scaleform_String_BernsteinHashFunction(unsigned long long a, unsigned long long b, unsigned int c);  // 140cfe210
extern "C" long long GFxTextStyleManager_StringIntHashMap_FindIndex(char* self, void* idx);  // 140e34580

// Reads a table entry pointed to by a hashed key; stores the key int and returns the qword slot or 0.
extern "C" unsigned long long sub_140e352a0(Struct_140e352a0_self* self, int refCountValue /* src: GUESS (medium) */, unsigned long long* hashedKey /* src: GUESS (medium) */) {
    (self->keyType) = refCountValue;
    GString_assign_fd1f0(&self->keyName, hashedKey);
    self->keyHash =
        Scaleform_String_BernsteinHashFunction((*hashedKey & 0xFFFFFFFFFFFFFFFCULL) + 0xC,
                                               *(unsigned long long*)(*hashedKey & 0xFFFFFFFFFFFFFFFCULL) & 0x7FFFFFFFFFFFFFFFULL,
                                               0x1505) +
        (self->keyType);
    long long entryIndex = GFxTextStyleManager_StringIntHashMap_FindIndex((char*)self, &self->keyType);  // src: GUESS (medium)
    long long entry;  // src: GUESS (medium)
    if (entryIndex < 0)
        entry = 0;
    else
        entry = self->Styles + 8 * (5 * entryIndex + 3);
    long long slot = entry + 0x18;  // src: GUESS (medium)
    if (!entry)
        slot = 0;
    if (slot)
        return *(unsigned long long*)slot;
    return 0;
}
