// name: GASSharedObjectLoader::AddProperty  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.718, 6 matched callees agree; declared void GASSharedObjectLoader::AddProperty(GString const &,GString const &,GFxValue::ValueType))
// Adds a property that was read from a shared object's file to the object or array that is being loaded. The file has all values as text.
#include "gfx_environment.h"
#include "gfx_local.h"
#include "gfx_value_set.h"

namespace {
enum PropertyType : int { kTypeUndefined,
                          kTypeNull,
                          kTypeBoolean,
                          kTypeNumber,
                          kTypeString };  // src: GUESS (confidence: high)

struct Loader {  // GASSharedObjectLoader
    const void* vtbl;                   // 00
    char unk08[8];                      // 08
    gfx::Environment* environment;      // 10
    char unk18[8];                      // 18
    char** objects;                     // 20  a stack; the last one is being loaded
    size_t numObjects;                  // 28
    char unk30[8];                      // 30
    bool isArray;                       // 38
};
static_assert(offsetof(Loader, objects) == 0x20 && offsetof(Loader, isArray) == 0x38, "GASSharedObjectLoader layout");
}  // namespace

extern "C" gfx::ActionStringNode* GASStringManager_CreateStringNode_0a130(void* stringManager, const char* text, size_t length);  // 140d0a130: CreateStringNode
extern "C" void GASArrayObject_PushBack_6cd40(void* array, const gfx::Value* value);  // 140d6cd40: GASArrayObject::PushBack
extern "C" int crt_strncmp(const char* first, const char* second, size_t count);  // 1415a98e2: strncmp
extern "C" double crt_atof(const char* text);  // 1415a9924: atof

static __forceinline gfx::ActionStringNode* ToActionString(const Loader* loader, const gfx::String* text) {
    constexpr size_t kStringManager = 0x4F8;
    void* manager = *(void**)(loader->environment->strings.globalContext + kStringManager);
    return GASStringManager_CreateStringNode_0a130(manager, text->Data()->text, text->Data()->Size());
}

extern "C" void sub_140dcd230(Loader* self, const gfx::String* name, const gfx::String* text, int type) {
    char* object = self->objects[self->numObjects - 1];
    gfx::LocalValue value;
    switch (type) {
    case kTypeUndefined:
        gfx::SetUndefined(&value);
        break;
    case kTypeNull:
        GASValue_DropRefs(&value);
        value.type = gfx::kNull;
        break;
    case kTypeBoolean: {
        const bool isTrue = crt_strncmp(text->Data()->text, "true", 4) == 0;
        GASValue_DropRefs(&value);
        value.type = gfx::kBoolean;
        value.boolean = isTrue;
        break;
    }
    case kTypeNumber:
        gfx::SetNumber(&value, crt_atof(text->Data()->text));
        break;
    case kTypeString: {
        const gfx::LocalText string(ToActionString(self, text));
        gfx::SetText(&value, string.node);
        break;
    }
    }
    if (self->isArray) {
        GASArrayObject_PushBack_6cd40(object, &value);
    } else {
        const gfx::LocalText member(ToActionString(self, name));
        gfx::SetMember(object + gfx::kInterfaceOffset, self->environment, &member.node, &value);
    }
}
