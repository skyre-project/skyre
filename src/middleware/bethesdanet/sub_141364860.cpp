// name: bnet::MediaUploadInitiateResponse::operator=  // src: GUESS (confidence: medium) (MediaUploadInitiateRequest::OnResponse (sub_141364bf0) moves the answer it read into its callback with it)
// sub_141364860: move assignment of the answer to a media upload request: both texts are moved (`other` is left empty). Returns `self`.
#include "bnet_b_fixed_string_move.h"

namespace {
// The answer: where to send the media file; src: SHAPE
struct Struct_141364860_answer {
    bnet::FixedString<256> uploadId;       // 000  // src: GUESS (medium)
    bnet::FixedString<2048> presignedUrl;  // 120  // src: GUESS (medium)
};
static_assert(offsetof(Struct_141364860_answer, presignedUrl) == 0x120 && sizeof(Struct_141364860_answer) == 0x940, "Struct_141364860_answer layout");
}  // namespace

extern "C" void FixedString_Append_70500(bnet::FixedString<256>* self, const char* text, size_t length);  // 141270500: FixedString::Append
extern "C" void FixedString_2047_Append(bnet::FixedString<2048>* self, const char* text, size_t length);  // 1412716a0: FixedString::Append

extern "C" Struct_141364860_answer* sub_141364860(Struct_141364860_answer* self /* src: GUESS (high) */, Struct_141364860_answer* other /* src: GUESS (high) */) {
    bnet::MoveAssign(&self->uploadId, &other->uploadId, FixedString_Append_70500);
    bnet::MoveAssign(&self->presignedUrl, &other->presignedUrl, FixedString_2047_Append);
    return self;
}
