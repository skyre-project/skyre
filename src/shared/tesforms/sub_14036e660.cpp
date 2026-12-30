// name: ToggleSky_Execute  // src: EXE (script command table entry 14208d680 "ToggleSky": its execute function)
// Sets a state value (0..3) from the player/world flags, calls the state setter, and logs "Sky -> On/Off" when the TLS debug flag is set; returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectCELL.h"
#include "types/TES.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Sky;

extern "C" TES* DAT_1432303b8;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00
extern "C" void ConsoleLog_PrintLine(void* logHandle /* src: GUESS (medium) */, void* fmt /* src: GUESS (medium) */, ...);  // 14090f1b0
extern "C" void Sky_SetMode(Sky* target /* src: GUESS (low) */, int stateValue /* src: GUESS (medium) */);  // 140411660

typedef char* (*GetFn)();

extern "C" char sub_14036e660() {
    unsigned int state;  // src: GUESS (high) 0..3 state value, 3 when no sky override
    TESObjectCELL* cell;  // src: GUESS (medium) current interior cell
    unsigned short cellFlags;  // src: GUESS (medium) cell flag word, bit 0x80 and bit 8 checked
    if (*(int*)(((GetFn)Sky_GetInstance)() + 0x1bc)) {
        state = 0;
        Sky_SetMode((Sky*)((GetFn)Sky_GetInstance)(), 0);
    } else {
        state = 3;
        cell = g_tes->interiorCell;
        if (cell) {
            cellFlags = cell->cellFlags;
            if (!((unsigned char)cellFlags & 0x80))
                state = 1;
            else if (!((cellFlags >> 8) & 1))
                state = 2;
        }
        Sky_SetMode((Sky*)((GetFn)Sky_GetInstance)(), state);
        g_tes->SetAtmosphere(cell);
    }
    {
        // TLS debug flag gates the log line
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
        if (tls->systemOutput) {
            const char* stateName = "On";  // src: GUESS (high) log label for state
            if (!state)
                stateName = "Off";
            ConsoleLog_PrintLine(g_pConsoleLog, "Sky -> %s", (void*)stateName);
        }
    }
    return 1;
}
