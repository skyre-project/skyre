// name: NiBoundingVolume::CreateFromStream  // src: FO4_PDB (NiBoundingVolume::CreateFromStream, grow rv6 G1)
// sub_140f25ab0: read-and-dispatch via obj->+0x298 callback, tail-jumps through 6-entry table at 0x14331dd10
#include "types/NiBoundingVolume.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "global_names.h"  // global names
extern "C" void* DAT_14331dd10[];

extern "C" NiBoundingVolume* /* src: FO4_PDB */ sub_140f25ab0(NiStream* self) {
    NiBinaryStream* stream = self->iStr;  // src: GUESS (medium) input stream from self->iStr
    int numBytes = 4;  // src: GUESS (medium) read size, passed by pointer to the read callback
    int index;  // src: GUESS (medium) dispatch index filled by the read
    // _readFn (+0x10) is the stream's read callback; it also reports the byte count consumed
    *(int*)&stream->_absoluteCurrentPos += ((int (*)(void*, int*, int, int*, int))stream->_readFn)(stream, &index, 4, &numBytes, 1);
    if ((unsigned)index > 5)
        return nullptr;
    return (NiBoundingVolume*)(((long long (*)(char*))NiBoundingVolume_ms_apfnLoaders[index])((char*)self));
}
