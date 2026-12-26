// FanFgFileDataS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FanFgFileDataS.h
#include "types/FanFgFileDataS.h"
#include "field_vcall_ref_extra_handle.h"
namespace {
}
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" void sub_14042b140(void* p);
extern "C" long long ReleaseContainerBuffer(void* p);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);

// sub_14042b240  name: FanFgFileDataS::~FanFgFileDataS  // src: FO4_PDB (??1FanFgFileDataS@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 4.0)
// sub_14042b240 -- destructor: free the std::vector-like buffer at +0xa0..+0xb0 (big-block aware), destroy the
// sub-object at +0x88, then the four 0x20-byte members at +8.
void FanFgFileDataS::Destruct_14042b240() {
    SKD_FN(14042b240);
    FanFgFileDataS* self = this;
    char* begin = (char*)self->detailTexJpeg;  // src: GUESS (medium) vector begin pointer at +0xa0
    if (begin) {
        unsigned long long bytes = (char*)self->unkB0 - begin;  // src: GUESS (medium) end minus begin
        char* alloc = begin;  // src: GUESS (medium) pointer actually handed to the free routine
        if (bytes >= 0x1000) {
            // Large blocks carry a header word just before the user pointer; recover the real allocation.
            bytes += 0x27;
            alloc = ((char**)begin)[-1];
            if ((unsigned long long)(begin - alloc) - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(alloc, bytes);
        self->detailTexJpeg = 0;
        self->unkA8 = 0;
        self->unkB0 = 0;
    }
    sub_14042b140(&self->residualCtrls);
    CRT_EHVectorDestructorIterator(&self->coord, 0x20, 4, (void (*)(void*))ReleaseContainerBuffer);
}
