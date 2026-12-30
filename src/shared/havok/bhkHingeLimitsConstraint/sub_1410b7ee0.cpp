// name: ProcessRecordArray  // src: GUESS (confidence: low) (virtual call at obj+0x10 with 0x30*count size and 0x30 record stride; accumulates result into obj+8)
// sub_1410b7ee0: calls obj->fn(obj, a2, 0x30*count, &rec_size(0x30), 1) and accumulates the result into obj+8.

// Opaque_1410b7ee0_records: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410b7ee0_records;

namespace {
// Struct_1410b7ee0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b7ee0_obj {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b7ee0_obj) == 0x18, "Struct_1410b7ee0_obj layout");
}
extern "C" int sub_1410b7ee0(Struct_1410b7ee0_obj* obj /* src: GUESS (medium) */, Opaque_1410b7ee0_records* records /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */) {
    int recSize = 0x30;  // src: GUESS (medium)
    int result = (((int (*)(void*, void*, unsigned int, int*, int))obj->readFn))(obj, records, 0x30 * count, &recSize, 1);  // src: GUESS (medium)
    obj->position += result;
    return result;
}
