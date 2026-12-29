// name: hkOstream::hkOstream_FromFile  // src: GUESS (confidence: medium) (opens the file through slot 4 of the global hkFileSystem and keeps the writer; bhkWorld::SaveSnapshot uses it)
#include "types/hkOstream.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_1419bf0a0[];
extern "C" void* DAT_14325a8a0;
extern "C" hkOstream* sub_140aaece0(hkOstream* p) {
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    *(void**)p = hkOstream_vftable;
    *(void**)&p->writer = (*(void* (**)(void*))(*(char**)hkSingleton_hkFileSystem_s_instance + 0x20))(hkSingleton_hkFileSystem_s_instance);
    return p;
}
