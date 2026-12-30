// name: hkStackTracer::hkStackTracer  // src: LE_MAP (??0hkStackTracer@@IAE@XZ, matched by the vtables it references: hkStackTracer)
#include "types/hkStackTracer.h"
#include "global_names.h"
extern "C" void hkStackTracerWin32Data_init(void*);  // 140ab33c0
extern "C" char DAT_1419bf608[];
extern "C" char DAT_14325b9c0[];

extern "C" void* sub_140ab3170(hkStackTracer* self /* src: GUESS (high) */) {
    hkStackTracer* p = self;
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    *(void**)p = hkStackTracer_vftable;
    p->impl = DAT_14325b9c0;
    hkStackTracerWin32Data_init(DAT_14325b9c0);
    return self;
}
