// name: Papyrus_Debug_CenterOnCell  // src: EXE (Papyrus native registration "Debug"."CenterOnCell")
#include "types/_nested.h"
#include "types/PlayerCharacter.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140a1eee0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1eee0_extra;

extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" PlayerCharacter* DAT_143230778;

// name: CenterOnCell dispatch  // src: GUESS (confidence: medium) (named cell check and error message)

// Center-on-cell dispatch: if the cell has a name, forward to sub_140742df0; else virtual error report.
extern "C" char sub_140a1eee0(BSScript__Internal__VirtualMachine* self, unsigned int flags /* src: GUESS (low) */, Opaque_140a1eee0_extra* extra /* src: GUESS (low) */, clib::BSFixedString* nameSlot /* src: GUESS (medium) */) {
    // Named cell: hand the name to CenterOnCell_Impl.
    if ((unsigned int)BSFixedString_length(nameSlot))
        return g_pPlayer->CenterOnCell(nameSlot->data, nullptr);
    // Unnamed cell: report through the object's virtual error slot (0x10).
    return ((char (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
        self, "Cannot center on a cell with no name", flags, 2);
}
