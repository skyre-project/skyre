// name: hkMemorySystem::garbageCollect  // src: HAVOK_SDK (vtable slot 0xf of hkMemorySystem, declared by hkMemorySystem: void garbageCollect())
// sub_140abfb00: TlsGetValue(DAT_14325a844); this->vf[0x68](this, value); return this->vf[0x70](this);
#include "types/bhkMemorySystem.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_140abfb00(bhkMemorySystem* self) {
    LPVOID Value = TlsGetValue(hkMemoryRouter_s_memoryRouter);
    ((void (*)(void*, LPVOID))(*(bhkMemorySystem_vtbl**)(self))->garbageCollectThread)(self, Value);
    return ((long long (*)(void*))(*(bhkMemorySystem_vtbl**)(self))->garbageCollectShared)(self);
}
