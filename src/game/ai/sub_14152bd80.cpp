#include "types/BSCullingProcess.h"
#include "global_names.h"  // global names
// name: CullingJob::KillSDM  // src: FO4_PDB (?KillSDM@CullingJob@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 4.9 above the next one)
extern "C" char DAT_1433d4dd0[];
extern "C" char DAT_1433d51d0[];

// Clears two 0x80-entry object tables, calling vfunc+0xA8(obj,1) on each non-null entry.
extern "C" long long sub_14152bd80() {
    long long result;
    unsigned edi = 0x80;
    unsigned esi = 0x80;
    void** rbx = (void**)g_InitAIGlobalTables_data;
    do {
        if (*rbx)
            result = (long long)((BSCullingProcess*)(*rbx))->vecDelDtor_15(1);  // class: RECORDED (receiver seen in the original game)
        *rbx++ = 0;
        --esi;
    } while (esi);
    rbx = (void**)g_InitAIGlobalTables_data_2;
    do {
        if (*rbx)
            result = (long long)((BSCullingProcess*)(*rbx))->vecDelDtor_15(1);  // class: RECORDED (receiver seen in the original game)
        *rbx++ = 0;
        --edi;
    } while (edi);
    return result;
}
