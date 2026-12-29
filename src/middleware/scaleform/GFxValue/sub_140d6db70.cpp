// name: GASArrayObject::VisitMembers  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.720, 2 matched callees agree; declared void GASArrayObject::VisitMembers(GASStringContext *,GASObjectInterface::MemberVisitor *,unsigned int,GASObjectInterface const *)const)
// Calls the visitor for every member of the array object: the ordinary ones, then the items under their indexes as names.
#include "gfx_local.h"
#include "global_names.h"

namespace {
struct MemberVisitor {  // GASObjectInterface::MemberVisitor
    virtual ~MemberVisitor();
    virtual void Visit(gfx::ActionStringNode* const* name, const gfx::Value* value, unsigned char flags);
};
struct ArrayObject {  // GASArrayObject, from its GASObjectInterface on
    char unk00[0x50];                   // 00
    gfx::Value** items;                 // 50
    size_t size;                        // 58
};
static_assert(offsetof(ArrayObject, size) == 0x58, "GASArrayObject layout");
struct StringView {  // GStringDataPtr
    const char* text;                   // 00
    size_t length;                      // 08
};
struct LongFormatter {  // GLongFormatter
    char unk00[0x18];                   // 00
    const void* sinkVtbl;               // 18
    char unk20[0x40];                   // 20
};
static_assert(sizeof(LongFormatter) == 0x60, "GLongFormatter layout");
}  // namespace

extern "C" const char DAT_141a279a8[];  // vtable of GLongFormatter's base at +18
extern "C" void GLongFormatter_GLongFormatter_Int64(LongFormatter* formatter, size_t value);  // 140d702d0
extern "C" void sub_140d70770(LongFormatter* formatter);  // the destructor of its first base
extern "C" void GLongFormatter_Convert(LongFormatter* formatter);  // 140d71240: Convert
extern "C" void GLongFormatter_GetResult(const LongFormatter* formatter, StringView* result);  // 140d72900: GetResult
extern "C" gfx::ActionStringNode* GASStringManager_CreateStringNode_0a130(void* stringManager, const char* text, size_t length);  // 140d0a130: CreateStringNode
extern "C" void GASObject_VisitMembers(ArrayObject* self, gfx::StringContext* strings, MemberVisitor* visitor, unsigned visitFlags,
                                       const void* instance);  // GASObject::VisitMembers

namespace {
// The text of an index.
struct IndexText {
    LongFormatter formatter;
    StringView text;

    __forceinline explicit IndexText(size_t index) {
        GLongFormatter_GLongFormatter_Int64(&formatter, index);
        GLongFormatter_Convert(&formatter);
        GLongFormatter_GetResult(&formatter, &text);
    }
    __forceinline ~IndexText() {
        formatter.sinkVtbl = vftable_GString_InitStruct;
        sub_140d70770(&formatter);
    }
};
}  // namespace

extern "C" void sub_140d6db70(ArrayObject* self, gfx::StringContext* strings, MemberVisitor* visitor, unsigned visitFlags, const void* instance) {
    constexpr size_t kIndexNames = 0x488;  // the names 0 to 7 are in the table of the player's own names
    constexpr size_t kNumIndexNames = 8;
    constexpr size_t kStringManager = 0x4F8;
    GASObject_VisitMembers(self, strings, visitor, visitFlags, instance);
    const size_t size = self->size;
    size_t i = 0;
    for (; i < size && i < kNumIndexNames; ++i) {
        if (const gfx::Value* item = self->items[i])
            visitor->Visit((gfx::ActionStringNode* const*)strings->BuiltinName(kIndexNames) + i, item, gfx::kPropertyNormal);
    }
    for (; i < size; ++i) {
        if (!self->items[i])
            continue;
        const IndexText index(i);
        gfx::Value* const* item = &self->items[i];
        const gfx::LocalText name(GASStringManager_CreateStringNode_0a130(*(void**)(strings->globalContext + kStringManager), index.text.text, index.text.length));
        visitor->Visit(&name.node, *item, gfx::kPropertyNormal);
    }
}
