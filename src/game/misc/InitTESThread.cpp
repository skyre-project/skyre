// InitTESThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InitTESThread.h
#include "types/InitTESThread.h"
#include "global_names.h"  // global names
#include <windows.h>
#include <string.h>
struct Main;
struct SceneGraph;
extern "C" Main* DAT_143230530;
extern "C" SceneGraph* DAT_143230740;
extern "C" void TESDataHandler_Init(void* a, void* b);  // 140655580
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14065efc0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065efc0_obj {
    unsigned char _pad_0[0x48];
    unsigned char running;  // 48  src: GUESS (low)
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_14065efc0_obj) == 0x50, "Struct_14065efc0_obj layout");
}

// sub_14065ef90  name: InitTESThread::ThreadProc  // src: FO4_PDB (order: between 14065dde0 and 14065f530; position, no other candidate close, 1 direct neighbour paired; FO4 size 64, here 40)
// sub_14065ef90: forward two globals to sub_140655580, clear byte at this+0x48, return 0
long long InitTESThread::Shutdown() {
    SKD_FN(14065ef90);
    TESDataHandler_Init(appMain, Main_spWorldRoot);
    this->initialized = false;
    return 0;
}

// sub_140661d20  name: `anonymous namespace'::InitGameDataThread::`scalar deleting destructor'  // src: FO4_PDB (`anonymous namespace'::InitGameDataThread::`scalar deleting destructor', tufill sim 0.68)
// sub_140661d20: deleting-dtor style wrapper; teardown, optional sized free (0x50) when flags&1, returns self.
InitTESThread* InitTESThread::Destruct_140661d20(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140661d20);
    this->Destruct_140ce3fe0();
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_14065efc0  name: InitTESThread::WaitFinished  // src: FO4_PDB (order: between 14065dde0 and 14065f530; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 176, here 167)
// sub_14065efc0: message pump loop, runs while byte [this+0x48] != 0; returns that byte
__int64 InitTESThread::WaitFinished() {
    SKD_FN(14065efc0);
    Struct_14065efc0_obj* self /* src: GUESS (high) */ = (Struct_14065efc0_obj*)this;
    Struct_14065efc0_obj* obj = self;  // src: GUESS (medium)
    unsigned __int64 running = obj->running;  // src: GUESS (medium)
    while (running) {
        Sleep(0);
        MSG msg;  // src: GUESS (medium)
        memset(&msg, 0, sizeof(msg));
        while (PeekMessageA(&msg, 0, 0, 0, 1)) {
            TranslateMessage(&msg);
            DispatchMessageA(&msg);
        }
        running = obj->running;
    }
    return (__int64)running;
}
