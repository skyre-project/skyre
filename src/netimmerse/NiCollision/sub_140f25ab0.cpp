// name: NiBoundingVolume::CreateFromStream  // src: FO4_PDB (NiBoundingVolume::CreateFromStream, grow rv6 G1)
// sub_140f25ab0: read-and-dispatch via obj->+0x298 callback, tail-jumps through 6-entry table at 0x14331dd10
#include "ni_stream_binary.h"
#include "types/NiBoundingVolume.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "global_names.h"  // global names
extern "C" void* DAT_14331dd10[];

extern "C" NiBoundingVolume* /* src: FO4_PDB */ sub_140f25ab0(NiStream* self) {
    int index;  // src: GUESS (medium) dispatch index filled by the read
    NiStreamLoadBinary(*self, index);
    if ((unsigned)index > 5)
        return nullptr;
    return (NiBoundingVolume*)(((long long (*)(char*))NiBoundingVolume_ms_apfnLoaders[index])((char*)self));
}
