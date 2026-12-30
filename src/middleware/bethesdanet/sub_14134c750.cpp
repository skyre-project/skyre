#include "global_names.h"
// name: bnet::Mods::CompleteUploadRequest::WriteBody  // src: GUESS (confidence: medium) (set "upload_id" field on object at a1+0x21fb8 from request record a2, then finalize)
// sub_14134c750: set "upload_id" field on object at a1+0x21fb8 from request record a2, then finalize.

namespace {
// Struct_14134c750_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134c750_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14134c750_a1) == 0x21FC0, "Struct_14134c750_a1 layout");
}
struct Q;
extern "C" char DAT_141af2648[];
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

extern "C" void sub_14134c750(Struct_14134c750_a1* self /* src: GUESS (medium) */, long long* uploadId /* src: GUESS (medium) */) {
    char* rdi = (char*)&self->jsonWriter;
    JsonWriter_BeginObject(rdi);
    void* r8 = (void*)uploadId[0];
    if (uploadId[2] == uploadId[0])
        r8 = uploadId + 4;
    JsonWriter_WriteTextMember(rdi, str_uploadId, r8);
    JsonWriter_EndObject((Q*)rdi);
}
