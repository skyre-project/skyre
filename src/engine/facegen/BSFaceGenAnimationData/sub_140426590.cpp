// name: BSFaceGenAnimationData::FindNodeByName  // src: GUESS (confidence: low) (walks a linked list via offset 0x30 and returns the node whose name at 0x10 matches a static string )
// Finds node in linked list matching a lazily-initialized static string via _stricmp.
#include "types/FixedStrings.h"
#include <string.h>
#include "global_names.h"  // global names
#include "singletons.h"
struct Opaque_140426590_unusedCtx;

namespace {
struct Struct_140426590_cur;
}

namespace {
// Struct_140426590_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140426590_cur {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    Struct_140426590_cur* next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140426590_cur) == 0x38, "Struct_140426590_cur layout");
}

extern "C" char* FixedStrings_ctor(void* self);  // 140224be0


extern "C" char* sub_140426590(Opaque_140426590_unusedCtx* unusedCtx /* src: GUESS (high) */, Struct_140426590_cur* startNode /* src: GUESS (medium) */) {
    (void)unusedCtx;
    Struct_140426590_cur* cur = startNode;  // src: GUESS (medium)
    if (startNode) {
        do {
            FixedStrings* const strings = QInstance<FixedStrings>();
            if (!_stricmp((const char*)cur->name, (char*)strings->npcCOM.data))
                break;
            cur = cur->next;
        } while (cur);
    }
    return (char*)cur;
}
