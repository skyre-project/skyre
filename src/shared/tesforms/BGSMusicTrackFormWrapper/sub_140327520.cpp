// name: ConcreteFormFactory<BGSMusicTrackFormWrapper,116>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMusicTrackFormWrapper,116> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" char DAT_141833d98[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// sub_140327520: ConcreteFormFactory<BGSMusicTrackFormWrapper,116> ctor; sets vptrs, calls sub_1401e2e40(0x74), returns IFormFactory vtable
extern "C" void* sub_140327520(void** factory /* src: GUESS (high) vptr slot of the factory being constructed */) noexcept {
    try {
        *factory = ConcreteFormFactory_BGSMusicTrackFormWrapper_116_vftable;
        IFormFactory_UnregisterFormFactory(0x74);
        *factory = IFormFactory_vftable;
        return IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
