// name: PrintNPCDialog_Execute  // src: EXE (script command table entry 14208efd0 "PrintNPCDialog": its execute function)
#include "global_names.h"  // global names
extern "C" void ProcessLists_PrintActorsInDialog();  // 1407858b0
struct ProcessLists;
extern "C" ProcessLists* DAT_14219e570;
// sub_140371ae0: calls sub_1407858b0(qword_14219E570) and returns true.
extern "C" char sub_140371ae0() {
    ((void (*)(void*))ProcessLists_PrintActorsInDialog)(ProcessLists_pInstance);
    return 1;
}
