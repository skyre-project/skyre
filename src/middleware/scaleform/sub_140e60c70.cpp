// name: GFxAmpMemSegment::Write  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.743; declared void GFxAmpMemSegment::Write(GFile &,unsigned long)const)
// Writes the piece of memory for the profiler AMP.
#include "gfx_file.h"
#include "types/GFxAmpMemSegment.h"

extern "C" void sub_140e60c70(const GFxAmpMemSegment* self, gfx::File* file) {
    file->WriteUInt64((unsigned long long)self->Addr);
    file->WriteUInt64((unsigned long long)self->Size);
    file->WriteUByte((unsigned char)self->Type);
    file->WriteUInt64((unsigned long long)self->HeapId);
}
