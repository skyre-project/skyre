// name: CheckRenderTargets_Execute  // src: EXE (script command table entry 14208ddb0 "CheckRenderTargets": its execute function)
// sub_140371b70: calls sub_1410157c0(&DAT_143335600) and returns true.
#include "global_names.h"  // global names
extern "C" void EmptyFunction_157c0(void*);  // 1410157c0
extern "C" char DAT_143335600[];

extern "C" char sub_140371b70() {
    EmptyFunction_157c0(BSGraphics_gRenderTargetManager);
    return 1;
}
