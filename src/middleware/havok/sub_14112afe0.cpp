// name: hkpMoppCodeGenerator::hkpMoppCodeGenerator  // src: HAVOK_SDK (between matched neighbours of the same object 0.750; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMoppCodeGenerator::hkpMoppCodeGenerator(int))
// hkpMoppCodeGenerator ctor: init fields, fetch TLS block, call sub_140aa3a10, return this.
#include "types/hkpMoppCodeGenerator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a98b68[];
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10

extern "C" void* sub_14112afe0(hkpMoppCodeGenerator* self, unsigned int bufBytes /* src: GUESS (medium) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    (*(void**)self) = hkpMoppCodeGenerator_vftable;
    self->jumpCommands = 0;
    self->unk28 = 0;
    self->jumpCommandCapacity = 0x80000000;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    self->codeBuffer = hkMemoryRouter_easyAlloc((void**)Value->heap, bufBytes);
    self->bufferSize = bufBytes;
    self->codeSize = 0;
    return self;
}
