// name: GFILEFile::LSeek  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared __int64 GFILEFile::LSeek(__int64,int))
// sub_140eaa980: virtual call via vtable slot +0x70, int result sign-extended to 64 bits.
// selffwd fix: retail `mov rax,[rcx]; call [rax+0x70]; cdqe` leaves rdx/r8 untouched and slot 0xe = sub_140eaaad0 reads both (`mov esi,edx; test r8d,r8d`); we passed only this.
#include "types/GFILEFile.h"
extern "C" long long sub_140eaa980(GFILEFile* self, int offset /* src: GUESS (medium) */, int whence /* src: GUESS (medium) */) {
    int r = ((int (*)(GFILEFile*, int, int))self->vtbl->Seek)(self, offset, whence);
    return r;
}
