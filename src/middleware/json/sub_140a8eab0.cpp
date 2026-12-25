// name: Json::Value::setComment  // src: FO4_PDB (order: between 140a8e910 and 140a8eb60; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 173, here 170)
// Sets one of the three comments of a value. A line end after the comment is left away.
#include "jsoncpp_value.h"

extern "C" void* MemoryManager_Allocate_0ba30(size_t size);  // 14010ba30: operator new[]
extern "C" void EHVectorConstructorIterator(void* items, size_t itemSize, size_t count, void (*construct)(Json::CommentInfo*), void (*destroy)(Json::CommentInfo*));  // 1415a7fc4
extern "C" void sub_140a7b150(Json::CommentInfo* self);  // CommentInfo::CommentInfo
extern "C" void sub_140a7c680(Json::CommentInfo* self);  // CommentInfo::~CommentInfo
extern "C" void Json_Value_CommentInfo_setComment(Json::CommentInfo* self, const char* text, size_t length);  // 140a8e910: CommentInfo::setComment

namespace {
constexpr size_t kPlacements = 3;

// new CommentInfo[3]: the count stands in front of the items.
struct CommentArray {
    size_t count;                          // 00
    Json::CommentInfo items[kPlacements];  // 08
};
static_assert(sizeof(CommentArray) == 0x20, "layout");

__forceinline Json::CommentInfo* NewComments() {
    CommentArray* array = (CommentArray*)MemoryManager_Allocate_0ba30(sizeof(CommentArray));
    if (!array)
        return nullptr;
    array->count = kPlacements;
    EHVectorConstructorIterator(array->items, sizeof(Json::CommentInfo), kPlacements, sub_140a7b150, sub_140a7c680);
    return array->items;
}
}

extern "C" void sub_140a8eab0(Json::Value* self, const char* text, size_t length, int placement) {
    if (!self->comments)
        self->comments = NewComments();
    if (length > 0 && text[length - 1] == '\n')
        --length;
    Json_Value_CommentInfo_setComment(&self->comments[placement], text, length);
}
