// name: SetMessageOfTheDay  // src: GUESS (confidence: medium) (calls the menu's ActionScript function SetMotd, or keeps the text for later)
// Shows the message of the day in the main menu. While the menu is not there yet, the text is kept in DAT_143211b38.
#include <stddef.h>

namespace {
enum ValueType : unsigned {  // src: SCALEFORM_SDK (GFxValue)
    kObject = 6,
    kDisplayObject = 8,
    kTypeMask = 0x8F,
    kManaged = 0x40,
};

struct GfxValue;
struct ObjectInterface;
}  // namespace

extern "C" void GFxMovieView_CreateString(void* movie, GfxValue* string, const char* text);  // 14116f100: GFxMovieView::CreateString
extern "C" bool BSString_Set_0d710(void* string, const char* text, unsigned reserve);  // 14010d710: BSString::Set
extern "C" bool GFxValue_ObjectInterface_Invoke(ObjectInterface* self, void* object, GfxValue* result, const char* name, const GfxValue* arguments,
                                                size_t numArguments, bool isDisplayObject);  // GFxValue::ObjectInterface::Invoke
extern "C" void GFxValue_ObjectInterface_ObjectRelease(ObjectInterface* self, GfxValue* value, void* object);  // 140cf6890: GFxValue::ObjectInterface::ObjectRelease

namespace {
struct GfxValue {  // GFxValue
    ObjectInterface* objectInterface = nullptr;  // 00
    unsigned type = 0;                           // 08
    unsigned pad0C;                              // 0C
    void* object;                                // 10

    __forceinline ~GfxValue() {
        if (type & kManaged)
            GFxValue_ObjectInterface_ObjectRelease(objectInterface, this, object);
    }
};
static_assert(sizeof(GfxValue) == 0x18, "GFxValue layout");
}  // namespace

extern "C" void* DAT_143211b18;  // the movie of the menu
extern "C" ObjectInterface* DAT_143211b20;  // the menu's object in it, a GFxValue
extern "C" unsigned DAT_143211b28;
extern "C" void* DAT_143211b30;
extern "C" char DAT_143211b38[];  // a BSString

extern "C" void sub_1406005e0(const char* message) {
    const unsigned type = DAT_143211b28 & kTypeMask;
    const bool isObject = type >= kObject && type <= kDisplayObject;
    if (!isObject || !DAT_143211b18) {
        BSString_Set_0d710(DAT_143211b38, message, 0);
        return;
    }
    GfxValue text;
    GFxMovieView_CreateString(DAT_143211b18, &text, message);
    GFxValue_ObjectInterface_Invoke(DAT_143211b20, DAT_143211b30, nullptr, "SetMotd", &text, 1, (DAT_143211b28 & kTypeMask) == kDisplayObject);
}
