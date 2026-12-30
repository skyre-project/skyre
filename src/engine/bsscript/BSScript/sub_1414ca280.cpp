// name: BSTHashMap::GetAt  // src: GUESS (confidence: medium) (looks a handle up and gives the object list kept under it, false without one; used on the VM's map of attached scripts)
// sub_1414ca280: hash-table find by key; on hit, updates *slot (int tag + tagged pointer slot) and returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
namespace {
// Struct_1414ca280_variable: the fields this code uses; src: SHAPE (class not known)
struct Struct_1414ca280_variable {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
}
struct BSScript__Object;

namespace {
// Struct_1414ca280_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ca280_node {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long taggedPtr;           // 10  src: GUESS (low)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1414ca280_node) == 0x20, "Struct_1414ca280_node layout");
}

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70: BSScript::Object::ReleaseHeld
extern "C" void BSScript_Object_ReleaseAndFree(BSScript__Object* obj /* src: GUESS (medium) */);  // 140385410: BSScript::Object::ReleaseAndFree
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* obj /* src: GUESS (medium) */);  // 14148eeb0: BSScript::Object::IncRef

extern "C" int sub_1414ca280(clib::BSTScatterTable* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, int* slot /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium) key hash from sub_140ce25f0 (CRC32 of key)
    unsigned char result;  // src: GUESS (high) returned as 0/1
    char* buckets;  // src: GUESS (medium) bucket array at self+0x28
    Struct_1414ca280_node* node;  // src: GUESS (medium) current chain entry, 0x20 bytes each
    unsigned long long taggedPtr;  // src: GUESS (low) pointer value with tag bit 0
    unsigned long long oldPtr;  // src: GUESS (low) previous tagged pointer in slot
    unsigned long long newPtr;  // src: GUESS (low) untagged pointer being swapped in
    unsigned long long maskedPtr;  // src: GUESS (low) untagged copy of entry pointer
    int oldTag;  // src: GUESS (medium) previous tag value in *slot

    BSCRC32_CRC_8Bytes(&hash, *key);
    buckets = (char*)self->entries;
    result = 0;
    if (buckets) {
        // bucket index = hash & (bucketCount - 1)
        node = &((Struct_1414ca280_node*)buckets)[(hash & (unsigned int)(self->capacity - 1))];
        if (!node->unk18)
            return result;
        while (node->unk00 != *key) {
            node = (Struct_1414ca280_node*)node->unk18;
            if ((char*)node == (char*)self->sentinel)
                return 0;
        }
        oldTag = *slot;
        if (node->unk08 != 1) {
            // release the old tagged pointer before overwriting it
            if (oldTag == 1) {
                ((Struct_1414ca280_variable*)slot)->unk08 &= ~1ULL;
                BSScript_Object_ReleaseHeld((unsigned long long*)slot + 1);
            }
            ((Struct_1414ca280_variable*)slot)->unk08 = node->taggedPtr;
            goto LABEL_19;
        }
        if (oldTag == 1) {
            taggedPtr = node->taggedPtr;
            ((Struct_1414ca280_variable*)slot)->unk08 &= ~1ULL;
            oldPtr = ((Struct_1414ca280_variable*)slot)->unk08;
            newPtr = taggedPtr & 0xFFFFFFFFFFFFFFFEULL;
            if (newPtr != oldPtr) {
                // addref the new object, then release the old one
                if (newPtr)
                    BSScript_Object_IncRef((BSScript__Object*)newPtr);
                ((Struct_1414ca280_variable*)slot)->unk08 = newPtr;
                BSScript_Object_ReleaseAndFree((BSScript__Object*)oldPtr);
                ((Struct_1414ca280_variable*)slot)->unk08 = taggedPtr;
                goto LABEL_19;
            }
        } else {
            maskedPtr = node->taggedPtr & 0xFFFFFFFFFFFFFFFEULL;
            ((Struct_1414ca280_variable*)slot)->unk08 = maskedPtr;
            if (maskedPtr)
                BSScript_Object_IncRef((BSScript__Object*)maskedPtr);
            taggedPtr = node->taggedPtr;
        }
        ((Struct_1414ca280_variable*)slot)->unk08 = taggedPtr;
    LABEL_19:
        result = 1;
        *slot = node->unk08;
        return result;
    }
    return 0;
}
