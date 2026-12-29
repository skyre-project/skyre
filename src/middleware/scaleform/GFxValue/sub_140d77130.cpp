// name: GASIntervalTimer::Invoke  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.611, 13 matched callees agree; declared bool GASIntervalTimer::Invoke(GFxMovieRoot *,float))
// A timer of setInterval or setTimeout: if its time has come, calls its function and works out when it is due again. The function was given
// as such, or as the name of a method of an object or of a character. Returns false if it was not yet time.
#include "gfx_invoke.h"
#include "gfx_weak_ptr.h"

struct GFxMovieRoot;

namespace {
typedef unsigned long long uint64;

struct IntervalTimer {  // GASIntervalTimer
    gfx::FunctionRef function;          // 00
    gfx::CollectedObject* object;       // 18
    gfx::WeakPtrProxy* character;       // 20
    gfx::ActionStringNode* methodName;  // 28  of the object or the character
    gfx::Value* arguments;              // 30
    int numArguments;                   // 38
    char unk3C[0xC];                    // 3C
    unsigned interval;                  // 48  in ms
    int unk4C;                          // 4C
    uint64 invokeTime;                  // 50
    int id;                             // 58
    int unk5C;                          // 5C
    void* levelHandle;                  // 60  the level that the timer was made on
    bool isActive;                      // 68
    bool isTimeout;                     // 69  once only
};
static_assert(offsetof(IntervalTimer, arguments) == 0x30 && offsetof(IntervalTimer, invokeTime) == 0x50 && offsetof(IntervalTimer, isTimeout) == 0x69,
              "GASIntervalTimer layout");

constexpr size_t kTimeElapsed = 0x180;  // in GFxMovieRoot, in ms

struct HeldObject {
    gfx::CollectedObject* object;

    __forceinline HeldObject() : object(nullptr) {}
    __forceinline ~HeldObject() { gfx::ReleaseCollected(object); }
};
struct HeldCharacter {
    char* character;

    __forceinline HeldCharacter() : character(nullptr) {}
    __forceinline ~HeldCharacter() { gfx::ReleaseLocal(character); }
};
}  // namespace

extern "C" char* GFxCharacterHandle_ResolveCharacter(void* characterHandle, GFxMovieRoot* root);  // 140d37030: GFxCharacterHandle::ResolveCharacter
extern "C" void* GFxMovieRoot_GetLevelMovie(GFxMovieRoot* root, int level);  // 140d48630: GetLevelMovie
extern "C" void GASFunctionRefBase_Assign(gfx::FunctionRef* self, const gfx::FunctionRef* other);  // 140d16820: GASFunctionRefBase::Assign
extern "C" char** GPtr_GFxCharacterHandle_assign(gfx::WeakPtrProxy** pointer, char** character);  // 140d405a0: the character with a new reference, or null

static __forceinline gfx::Environment* EnvironmentOf(void* character) {
    return (*(gfx::Environment * (***)(void*)) character)[0x1C](character);
}
static __forceinline gfx::Environment* EnvironmentOfLevel0(GFxMovieRoot* root) { return EnvironmentOf(GFxMovieRoot_GetLevelMovie(root, 0)); }

// Finds the object that has the method; returns its interface, or null.
static __forceinline void* HoldOwner(IntervalTimer* self, HeldObject* object, HeldCharacter* character) {
    if (self->object)
        gfx::AddCollectedReference(self->object);
    object->object = self->object;
    if (object->object) {
        gfx::AddCollectedReference(object->object);
        gfx::ReleaseCollected(object->object);
        return (char*)object->object + gfx::kInterfaceOffset;
    }
    GPtr_GFxCharacterHandle_assign(&self->character, &character->character);
    if (!character->character)
        return nullptr;
    gfx::AddLocalReference(character->character);
    gfx::AddLocalReference(character->character);
    gfx::ReleaseLocal(character->character);
    gfx::ReleaseLocal(character->character);
    return character->character + gfx::kCharacterInterfaceOffset;
}

static __forceinline gfx::Environment* EnvironmentOfTimer(const IntervalTimer* self, GFxMovieRoot* root) {
    if (self->levelHandle) {
        if (char* level = GFxCharacterHandle_ResolveCharacter(self->levelHandle, root)) {
            gfx::AddLocalReference(level);
            gfx::Environment* environment = EnvironmentOf(level);
            gfx::ReleaseLocal(level);
            if (environment)
                return environment;
        }
    }
    return EnvironmentOfLevel0(root);
}

static __forceinline void CallFunction(const IntervalTimer* self, const gfx::FunctionRef& function, void* thisObject, gfx::Environment* environment) {
    gfx::LocalValue result;
    const int numArguments = self->numArguments;
    for (int i = numArguments - 1; i >= 0; --i)
        gfx::PushValue(&environment->stack, &self->arguments[i]);
    {
        const gfx::LocalCallInline call(&result, thisObject, environment, numArguments, environment->stack.TopIndex());
        gfx::Invoke(function, &call);
    }
    for (int i = numArguments; i > 0; --i)
        gfx::PopValue(&environment->stack);
}

// The next time that is a whole number of intervals after the last one. An interval is at least a tenth of a frame.
static __forceinline uint64 NextInvokeTime(const IntervalTimer* self, uint64 now, float frameTime) {
    const uint64 shortestInterval = (uint64)(frameTime * 1000.0f) / 10;
    unsigned interval = self->interval;
    if (interval < shortestInterval)
        interval = shortestInterval;
    if (interval == 0)
        return now;
    const uint64 step = (uint64)(long long)(int)interval;
    const uint64 timeToEnd = step - self->invokeTime + now;
    const uint64 wholeSteps = timeToEnd - timeToEnd % step;
    return wholeSteps != 0 ? wholeSteps + self->invokeTime : now;
}

extern "C" bool sub_140d77130(IntervalTimer* self, GFxMovieRoot* root, float frameTime) {
    if (!self->isActive)
        return false;
    const uint64 now = *(const uint64*)((const char*)root + kTimeElapsed);
    if (now < self->invokeTime)
        return false;

    gfx::LocalFunction function;
    HeldObject object;
    HeldCharacter character;
    void* owner = nullptr;
    gfx::Environment* environment = nullptr;
    if (self->function.function) {
        GASFunctionRefBase_Assign(&function, &self->function);
    } else if ((owner = HoldOwner(self, &object, &character)) != nullptr) {
        if (character.character)
            environment = EnvironmentOf(character.character);
        gfx::LocalValue method;
        if (gfx::GetMemberRaw(owner, &EnvironmentOfLevel0(root)->strings, &self->methodName, &method)) {
            const gfx::LocalFunction found(&method, environment);
            GASFunctionRefBase_Assign(&function, &found);
        }
    } else {
        self->isActive = false;
    }

    if (function.function)
        CallFunction(self, function, owner, environment ? environment : EnvironmentOfTimer(self, root));
    if (self->isTimeout)
        self->isActive = false;
    else
        self->invokeTime = NextInvokeTime(self, now, frameTime);
    return true;
}
