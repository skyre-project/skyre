// GameScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GameScript.h
#include "types/GameScript.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include <cstdint>
#include <xmmintrin.h>
extern "C" char DAT_14369a278[];
extern "C" void* DAT_143259130;

// sub_140a62dd0  name: GameScript::CleanupBGSSoundDescriptorFormBindings  // src: FO4_PDB (GameScript::CleanupBGSSoundDescriptorFormBindings, Diaphora partial match (Local affinity, ratio 0.856), agrees with candidate rank 1)
// static
void* GameScript::CleanupBGSSoundDescriptorFormBindings() {
    SKD_FN(140a62dd0);
    char** tlsArray = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned tlsIndex = *(unsigned*)g_tls_index;  // src: GUESS (medium)
    int* tagSlot = (int*)(tlsArray[tlsIndex] + 0x768);  // src: GUESS (medium)
    int savedTag = *tagSlot;  // src: GUESS (medium)
    // Mark the thread-local slot as in teardown while the object is released.
    *tagSlot = 0x19;
    char** object = (char**)GameScript_SoundCallbackMgr_pInstance;  // src: GUESS (medium)
    void* ret = tlsArray;  // src: GUESS (medium)
    if (object) {
        ret = (void*)((PolymorphicObject*)object)->DeletingDtor(0);
        GameScript_SoundCallbackMgr_pInstance = 0;
    }
    *tagSlot = savedTag;
    return ret;  // src: GUESS (low)
}

// sub_140a308b0  name: GameScript::st_Math_Floor  // src: FO4_PDB (matching code, 0x140a308b0 -> GameScript::`anonymous namespace'::st_Math_Floor, hash_exact)
// sub_140a308b0: converts a float to an int, rounding toward negative infinity. The first three arguments are unused.
int GameScript::st_Math_Floor(void* unusedB /* src: GUESS (high) (rdx, never read) */, void* unusedC /* src: GUESS (high) (r8, never read) */, float value /* src: GUESS (high) (xmm3, the fourth argument) */) {
    SKD_FN(140a308b0);
    void* unusedA /* src: GUESS (high) (rcx, never read) */ = (void*)this;
    int truncated = (int)value;
    // A value that is not an exact integer (and is not out of range) is pulled down by one when negative.
    if (truncated != (int)0x80000000 && (float)truncated != value) {
        truncated -= _mm_movemask_ps(_mm_set_ss(value)) & 1;
        value = (float)truncated;
    }
    return (int)value;
}
