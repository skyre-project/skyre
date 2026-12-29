// name: ResetDialogueFlags_Execute  // src: EXE (script command table entry 142090880 "ResetDialogueFlags": its execute function)
// sub_140377fa0: Script::ResetDialogueFlags
#include <stdint.h>
#include "global_names.h"  // global names
struct PlayerCharacter;
struct ProcessLists;

extern "C" int sub_140382b20(void* self);
extern "C" void sub_14074c2f0(PlayerCharacter* a);
extern "C" void* ProcessLists_IterateMobs(ProcessLists* self, void* a2);  // 14077ece0

extern "C" char vtbl_141841b38[];
extern "C" char* DAT_14219ded8;
extern "C" char* DAT_14219e570;
extern "C" char* DAT_143230778;

namespace {
struct Visitor {
    void* vtbl;
    unsigned int unk08;
    __forceinline Visitor() : unk08(0) {
        vtbl = vtbl_141841b38;
    }
    __forceinline ~Visitor() {}
};

struct HandleArray {
    char** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    __forceinline char** begin() {
        return size ? data : nullptr;
    }
    __forceinline char** end() {
        return size ? data + size : nullptr;
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140377fa0() {
    {
        Visitor v;
        ProcessLists_IterateMobs((ProcessLists*)ProcessLists_pInstance, &v);
    }
    sub_14074c2f0((PlayerCharacter*)g_pPlayer);
    HandleArray* arr = (HandleArray*)(g_pTESDataHandler + 0x718);
    for (char** it = arr->begin(); it != arr->end();) {
        if (sub_140382b20(*it) == 1) {
            ++it;
        } else {
            it = arr->end();
        }
    }
    return (unsigned int)(bool)(true);
}
