// name: SetMessageOfTheDayReceiver  // src: GUESS (confidence: medium) (keeps the object and the movie that 1406005e0 sends the message to)
// Keeps the object of the main menu that shows the message of the day, and the movie that it belongs to. If the message is there already, it is
// shown at once; otherwise Bethesda.net is asked for it. The reference to the movie that comes with the argument is given up here.
#include "gfx_value.h"
#include "global_names.h"  // global names

namespace {
struct Movie {  // GFxMovieView
    void** vtbl;

    __forceinline void Release() { ((void (*)(Movie*))vtbl[0x45])(this); }
};
}  // namespace

extern "C" Movie* DAT_143211b18;
extern "C" gfx::PlayerValue DAT_143211b20;
extern "C" const char* DAT_143211b38;  // the message, a BSString
extern "C" unsigned short DAT_143211b40;  // its length
extern "C" void* DAT_1431e0138;  // the connection to Bethesda.net
extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0: AddRef
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* objectInterface, gfx::PlayerValue* value, void* object);  // 140cf6830: ObjectAddRef
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* objectInterface, gfx::PlayerValue* value, void* object);  // 140cf6890: ObjectRelease
extern "C" void SetMessageOfTheDay(const char* message);  // 1406005e0
extern "C" void sub_141257d20(void* platform, const char** message);

static __forceinline void Assign(gfx::PlayerValue* self, const gfx::PlayerValue* other) {
    if (self == other)
        return;
    if (self->IsManaged()) {
        GFxValue_ObjectInterface_ObjectRelease(self->objectInterface, self, self->object);
        self->objectInterface = nullptr;
    }
    self->type = other->type;
    self->object = other->object;
    if (other->IsManaged()) {
        self->objectInterface = other->objectInterface;
        GFxValue_ObjectInterface_ObjectAddRef(self->objectInterface, self, self->object);
    }
}

extern "C" void sub_1406000e0(const gfx::PlayerValue* object, Movie** movie) {
    Assign(&g_MessageOfTheDay_Receiver_pObjectInterface, object);
    if (*movie)
        RefCountImpl_AddRef(*movie);
    if (g_MessageOfTheDay_pMovie)
        g_MessageOfTheDay_pMovie->Release();
    g_MessageOfTheDay_pMovie = *movie;
    if (g_MessageOfTheDay_TextLength == 0)
        sub_141257d20(g_pBSPlatform_BSBethesdaPlatform, &g_MessageOfTheDay_Text);
    if (g_MessageOfTheDay_TextLength != 0)
        SetMessageOfTheDay(g_MessageOfTheDay_Text ? g_MessageOfTheDay_Text : "");
    if (*movie)
        (*movie)->Release();
}
