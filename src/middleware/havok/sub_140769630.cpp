// name: hkpFirstCdBodyPairCollector::~hkpFirstCdBodyPairCollector  // src: EXE (RTTI: slot 0 of hkpFirstCdBodyPairCollector's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpCdBodyPairCollector scalar deleting dtor (sub_140769630): vptr set, optional free of 0x30-byte object.
#include "types/hkpFirstCdBodyPairCollector.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_141867d68[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" void* sub_140769630(hkpFirstCdBodyPairCollector* self, char flags) noexcept {
    *(void**)self = hkpCdBodyPairCollector_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryAllocator* memoryAllocator = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
            memoryAllocator->blockFree(self, 0x30);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
    }
    return self;
}
