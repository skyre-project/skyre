// name: hkDbgHelp::unload  // src: GUESS (confidence: medium) (cleans up with the function at +60, forgets eleven functions and frees two libraries)
// Lets go of the two Windows libraries that Havok uses to find the names of functions.
#include <windows.h>
#include <stddef.h>

namespace {
constexpr int kNumFunctions = 11;

struct DebugLibraries {
    HMODULE symbolLibrary;              // 00
    HMODULE otherLibrary;               // 08
    void* unk10;                        // 10
    union {                             // 18  what GetProcAddress has found
        void* functions[kNumFunctions];
        struct {
            void* unk18[9];
            BOOL(WINAPI* symCleanup)(HANDLE process);  // 60
        };
    };
};
static_assert(offsetof(DebugLibraries, symCleanup) == 0x60 && sizeof(DebugLibraries) == 0x70, "layout");
}  // namespace

extern "C" void sub_140ab3580(DebugLibraries* self) {
    if (!self->symbolLibrary)
        return;
    self->symCleanup(GetCurrentProcess());
    HMODULE otherLibrary = self->otherLibrary;
    for (void*& function : self->functions)
        function = nullptr;
    FreeLibrary(otherLibrary);
    FreeLibrary(self->symbolLibrary);
    self->symbolLibrary = nullptr;
}
