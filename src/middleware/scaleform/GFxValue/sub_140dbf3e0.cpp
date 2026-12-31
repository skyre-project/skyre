// name: GASKeyCtorFunction::NotifyListeners  // src: SCALEFORM_SDK (called from a matched function 0.734, 2 matched callees agree; declared void GASKeyCtorFunction::NotifyListeners(GASStringContext *,int,unsigned char,unsigned long,int,unsigned char))
// A key was pressed or released: remembers it as the last one of its keyboard and calls the function for the event, onKeyDown or
// onKeyUp, of everything that listens to the Key object. With the extensions switched on it gets the keyboard's number.
#include "gfx_environment.h"
#include "gfx_text.h"
#include "types/GASKeyCtorFunction.h"

namespace {
struct EventId {               // GASEventId
    unsigned id;               // 0
    unsigned wideCharCode;     // 4
    unsigned keyCode;          // 8  src: GUESS (low)
    unsigned char asciiCode;   // C  src: GUESS (low)
    unsigned char rollOverCount;  // D  src: GUESS (low)

    __forceinline explicit EventId(unsigned eventId) : id(eventId), wideCharCode(0), keyCode(0xFF000000), asciiCode(0), rollOverCount(0) {}
};
struct Character {  // GFxASCharacter
    const void** vtbl;

    __forceinline gfx::Environment* GetEnvironment() {
        constexpr size_t kGetEnvironment = 0xE0 / sizeof(void*);
        return ((gfx::Environment* (*)(Character*))vtbl[kGetEnvironment])(this);
    }
};
struct LocalName {
    gfx::ActionStringNode* node;

    __forceinline ~LocalName() {
        gfx::ActionStringNode* const name = node;
        if (--name->refCount == 0)
            GASStringNode_ReleaseNode(name);
    }
};
}  // namespace

extern "C" gfx::ActionStringNode** GASValueProperty_delete_27890(const EventId* self, gfx::ActionStringNode** name, gfx::StringContext* strings);  // 140d27890: the event's function name
extern "C" Character* GFxMovieRoot_GetLevelMovie(GFxMovieRoot* self, int level);  // 140d48630
extern "C" bool GASAsBroadcaster_BroadcastMessage(gfx::Environment* environment, void* thisObject, gfx::ActionStringNode* const* eventName, int argumentCount,
                                                  int firstArgument);  // 140db8f50

extern "C" void sub_140dbf3e0(GASKeyCtorFunction* self, gfx::StringContext* strings, int code, unsigned char asciiCode, int wideCharCode, unsigned char eventId,
                              unsigned char keyboard) {
    unsigned numArguments = 0;
    self->lastKeys[keyboard].code = code;
    self->lastKeys[keyboard].asciiCode = asciiCode;
    self->lastKeys[keyboard].wideCharCode = wideCharCode;

    const EventId event(eventId);
    LocalName eventName;
    GASValueProperty_delete_27890(&event, &eventName.node, strings);
    if (!self->movieRoot)
        return;
    Character* const level = GFxMovieRoot_GetLevelMovie(self->movieRoot, 0);
    if (!level)
        return;
    gfx::Environment* const environment = level->GetEnvironment();
    if (!environment)
        return;
    constexpr size_t kExtensionsFlag = 0x558;
    if (environment->strings.globalContext[kExtensionsFlag] == 1) {
        gfx::Value* const argument = gfx::PushPlace(&environment->stack);
        argument->integer = keyboard;
        argument->type = gfx::kInteger;
        numArguments = 1;
    }
    GASAsBroadcaster_BroadcastMessage(environment, &self->interfaceVtbl, &eventName.node, numArguments, environment->stack.TopIndex());
    for (; numArguments > 0; numArguments--)
        gfx::PopValue(&environment->stack);
}
