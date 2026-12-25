// name: GFxAmpHeapInfo::Write  // src: SCALEFORM_SDK (similar code, object vote 0.860, 1 matched callees agree; declared void GFxAmpHeapInfo::Write(GFile &,unsigned long)const)
// Writes the description of a memory heap to the file: arena, flags, name.
#include "types/GFxAmpHeapInfo.h"
#include "gfx_file.h"

extern "C" void writeString(gfx::File* file, const void* string);  // 140e626f0: writeString

extern "C" void sub_140e606c0(const GFxAmpHeapInfo* self, gfx::File* file) {
    file->WriteUInt64(self->Arena);
    file->WriteUInt32(self->Flags);
    writeString(file, &self->Name);
}
