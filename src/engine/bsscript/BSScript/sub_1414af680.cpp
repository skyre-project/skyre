// name: BSScript_SaveHandleWithChild  // src: GUESS (confidence: low) (writes a 4-byte field at +0x80, then a presence bool, then recursively serializes owner[1] when set)
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/BSMemStorage.h"
#include <intrin.h>
struct BSScript__Internal__IFuncCallQuery;

// Opaque_1414af680_ptr1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414af680_ptr1;

namespace {
// Struct_1414af680_owner_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414af680_owner::unk00; class not known)
struct Struct_1414af680_owner_unk00 {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
};
static_assert(sizeof(Struct_1414af680_owner_unk00) == 0x84, "Struct_1414af680_owner_unk00 layout");
}

namespace {
// Struct_1414af680_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414af680_owner {
    Struct_1414af680_owner_unk00* unk00;  // 00
    void* query;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414af680_owner) == 0x10, "Struct_1414af680_owner layout");
}
// sub_1414af680: serialize a 4-byte value (byte-swapped if a2->+0xC set) then a bool (a1[1]!=0), tail-call sub_1414dd8f0 when a1[1] nonzero.
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool BSScript_Internal_IFuncCallQuery_WriteQuery(BSScript__Internal__IFuncCallQuery* a, void* b, void* c);  // 1414dd8f0

extern "C" char sub_1414af680(Struct_1414af680_owner* owner /* src: GUESS (low) */, BSMemStorage* storage /* src: GUESS (medium) */, void* context /* src: GUESS (low) */) {
    unsigned int value = owner->unk00->unk80;  // src: GUESS (medium)
    if (storage->swapBytes)
        value = _byteswap_ulong(value);
    int status;  // src: GUESS (medium)
    // flag byte at 0x18 (low byte of unk18) selects the buffered path
    if (((char*)storage)[0x18] && storage->streamBuffer) {
        status = BSStorage_PrepareStreamBuffer(storage, 4);
        if (!status) {
            BSStorageDefs__StreamBuffer* cursor = storage->streamBuffer;  // src: GUESS (medium)
            *(unsigned int*)cursor->head = value;
            *(char**)&cursor->head += 4;
        }
    } else {
        status = storage->Write(4, &value);
    }
    Opaque_1414af680_ptr1* ptr1 = (Opaque_1414af680_ptr1*)owner->query;  // src: GUESS (medium)
    if (status)
        return 0;
    bool flag = ptr1 != 0;  // src: GUESS (medium)
    if (((char*)storage)[0x18] && storage->streamBuffer) {
        if (BSStorage_PrepareStreamBuffer(storage, 1))
            return 0;
        char* slot = (char*)storage->streamBuffer;  // src: GUESS (medium)
        *slot = flag;
        ++*(char**)&storage->streamBuffer;
    } else {
        if (storage->Write(1, &flag))
            return 0;
    }
    if (ptr1)
        return BSScript_Internal_IFuncCallQuery_WriteQuery((BSScript__Internal__IFuncCallQuery*)owner->query, storage, context);
    return 1;
}
