// BGSRegisteredStoryEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRegisteredStoryEvent.h
#include "types/BGSRegisteredStoryEvent.h"
// Opaque_140532ee0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140532ee0_ptr;
namespace {
// BGSRegisteredStoryEvent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSRegisteredStoryEvent at the same offsets
}
namespace {
// Struct_140532ee0_str: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140532ee0_str {
    void* chars;                        // 00  src: GUESS (medium)
    unsigned int length;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140532ee0_str) == 0x10, "Struct_140532ee0_str layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);

// sub_140532ee0  name: BGSRegisteredStoryEvent::BGSRegisteredStoryEvent  // src: FO4_PDB (??0BGSRegisteredStoryEvent@@QEAA@PEBDIPEAV?$BSTArray@VBGSStoryEventMember@@VBSTArrayHeapAllocator@@@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 5.2 above the next one)
// Initializes a record: int at +0, ptr at +8, zeroed string at +0x10, byte at +0x20; calls sub_14010d710.
// Opaque_140532ee0_ptr: an object the code only passes on; src: SHAPE (class not known)
void* BGSRegisteredStoryEvent::Construct_140532ee0(const char* src /* src: GUESS (medium) */, int value /* src: GUESS (low) */, void* ptr__p, char flag /* src: GUESS (low) */) {
    SKD_FN(140532ee0);
    BGSRegisteredStoryEvent* self /* src: GUESS (medium) */ = (BGSRegisteredStoryEvent*)this;
    Opaque_140532ee0_ptr* ptr /* src: GUESS (low) */ = (Opaque_140532ee0_ptr*)ptr__p;
    self->uniqueID = value;
    self->members = ptr;
    Struct_140532ee0_str* str = (Struct_140532ee0_str*)&self->name;  // src: GUESS (medium) BSStr at +0x10
    str->chars = 0;
    str->length = 0;
    self->immediate = flag;
    BSString_Set_0d710(str, src, 0);  // BSString::Set(str, src, 0)
    return self;
}
