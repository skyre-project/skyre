// BGSBtoDB__DBTraits__ArgsType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBtoDB__DBTraits__ArgsType.h
#include "types/BGSBtoDB__DBTraits__ArgsType.h"
#include "types/TESForm.h"
namespace {
}
extern "C" int BuildTerrainObjectsDDSPath(void* buf, unsigned int size, const char* v);
extern "C" int BuildTerrainNormalMapPath(void* buf, unsigned int size, const char* v);
extern "C" int BSTextureDB_Request(const char* name, void* out, bool p3, char p4, unsigned int p5, unsigned int p6, unsigned char p7);
// sub_140504870: calls sub_14050a490(self+0x10, true) then tail-calls sub_14050a490(self+0x18, true)
namespace {
}
extern "C" void* BSResource_WaitForStreamReady(void* self, bool flag);

// sub_1405046c0  name: BGSBtoDB::DBTraits::ArgsType::ArgsType  // src: LE_MAP (??0ArgsType@DBTraits@BGSBtoDB@@QAE@PAVBGSTerrainNode@@FF@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405046c0: init 0x20-byte record (a1) from a2/a3/a4, then two Source-buffer name lookups via vtbl+0x190 and sub_14051caf0/cb20.
long long BGSBtoDB__DBTraits__ArgsType::ArgsType(long long owner /* src: GUESS (medium) */, short x /* src: GUESS (low) */, short y /* src: GUESS (low) */) {
    SKD_FN(1405046c0);
    BGSBtoDB__DBTraits__ArgsType* record /* src: GUESS (medium) */ = this;
    try {
        record->node = owner;
        record->cellX = x;
        record->cellY = y;
        record->objectsTexture = 0;
        record->objectsNormalTexture = 0;
        TESForm* nameSource = *(TESForm**)(*(char**)owner + 0x8);  // src: GUESS (medium)
        // scratch buffer that holds each generated name before it is interned
        char nameBuf[0x110];  // src: GUESS (medium)
        long long firstKey = (long long)nameSource->GetFormEditorID();  // src: GUESS (low)
        BuildTerrainObjectsDDSPath(nameBuf, 0x104, (const char*)firstKey);
        BSTextureDB_Request(nameBuf, &record->objectsTexture, true, 0, 3, 0, 0);
        long long secondKey = (long long)nameSource->GetFormEditorID();  // src: GUESS (low)
        BuildTerrainNormalMapPath(nameBuf, 0x104, (const char*)secondKey);
        BSTextureDB_Request(nameBuf, &record->objectsNormalTexture, true, 0, 3, 0, 0);
    } catch (...) {
        throw;
    }
    return (long long)record;
}

// sub_140504870  name: BGSBtoDB::DBTraits::ArgsType::WaitForTextures  // src: LE_MAP (?WaitForTextures@ArgsType@DBTraits@BGSBtoDB@@QBEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140504870: calls sub_14050a490(self+0x10, true) then tail-calls sub_14050a490(self+0x18, true)
void* BGSBtoDB__DBTraits__ArgsType::WaitForTextures() {
    SKD_FN(140504870);
    BGSBtoDB__DBTraits__ArgsType* self = this;
    BSResource_WaitForStreamReady(&self->objectsTexture, true);
    return BSResource_WaitForStreamReady(&self->objectsNormalTexture, true);
}
