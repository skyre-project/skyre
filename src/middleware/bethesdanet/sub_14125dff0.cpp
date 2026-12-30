// name: BSPlatform::BSUserContent::MakePreviewImage  // src: GUESS (confidence: low) (makes the content id from the text at +0xD0 and a new image from it)
#include <stdint.h>

namespace {
// Struct_14125dff0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125dff0_a1 {
    unsigned char _pad_0[0xD0];
    unsigned char contentId[0x44];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk114;                // 114
    unsigned char _pad_118[0xB0];
    unsigned char platforms[0x60];         // 1C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentVersions[0x8];          // 228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14125dff0_a1) == 0x230, "Struct_14125dff0_a1 layout");
}

extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, void* b);  // 14125ac30
extern "C" void BSPlatform_ContentVersion_Make_FromId(void* outPtr, void* src);  // 141296d20
extern "C" void BSPlatform_ContentVersion_SetPlatforms(void* self, void* src);  // 141298470
extern "C" unsigned BSTArray_BSTSmartPointer_push_back_Moved(char* self, unsigned long long* src);  // 141270060
extern "C" void dtor_14125dff0(void* self);

namespace {
struct RetGuard {
    void* ptr;
    int flag;
    __forceinline RetGuard(void* p) : ptr(p), flag(0) {}
    __forceinline ~RetGuard() {
        if (!(flag & 1))
            dtor_14125dff0(ptr);
    }
};
}  // namespace

extern "C" unsigned long long* sub_14125dff0(Struct_14125dff0_a1* self /* src: GUESS (medium) */, unsigned long long* src /* src: GUESS (medium) */) {
    RetGuard guard(src);
    char temp[56];
    char* s = BSPlatform_ContentId_GetText((char*)&self->contentId);
    void* obj = BSPlatform_ContentId_ContentId_FromPath(temp, s);
    BSPlatform_ContentVersion_Make_FromId(src, obj);
    guard.flag = 1;
    *(uint32_t*)(*(char**)src + 0x70) = self->unk114;
    BSPlatform_ContentVersion_SetPlatforms(*(void**)src, &self->platforms);
    BSTArray_BSTSmartPointer_push_back_Moved((char*)&self->contentVersions, src);
    return src;
}
