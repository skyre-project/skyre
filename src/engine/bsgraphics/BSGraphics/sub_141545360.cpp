// name: BSGraphics::Renderer::EmitStateSlots  // src: GUESS (confidence: low) (reads flag bits at +0x30 to emit slot records, then flushes via SetRenderTarget and ApplyState)
// Conditional slot-record emission driven by flag bits at a1+0x30; flushes via sub_1410155b0.
#include "types/Struct_14101e4e0.h"
#include "global_names.h"  // global names
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" void BSGraphics_Renderer_SetClearColor(void* self, float a, float b, float c, float d);  // 14100a3f0
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0

extern "C" void sub_141545360(Struct_14101e4e0* self /* src: GUESS (medium) */) {
    Struct_14101e4e0* base = self;  // src: GUESS (medium) view of the object for flag reads at +0x30
    unsigned emitted = 0;  // src: GUESS (medium) count of slots already written
    unsigned slotCount = 0;  // src: GUESS (medium) next free slot index
    unsigned pendingFlags;  // src: GUESS (high) flag bits not yet handled
    unsigned i;  // src: GUESS (low) loop index for the final slot flush
    unsigned flagsNow;  // src: GUESS (high) flag snapshot used for the 0x10 test

    BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
    pendingFlags = base->clearFlags;
    if (pendingFlags & 1) {
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0x51, 0, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, 0x52, 0, 1);
        slotCount = 2;
        pendingFlags &= ~1u;
    }
    if (base->clearFlags & 2) {
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slotCount, 0x53, 0, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slotCount + 1, 0x54, 0, 1);
        slotCount += 2;
        pendingFlags &= ~2u;
    }
    if (base->clearFlags & 4) {
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slotCount, 0x55, 0, 1);
        ++slotCount;
        pendingFlags &= ~4u;
    }
    if (base->clearFlags & 8) {
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slotCount++, 7, 0, 1);
        pendingFlags &= ~8u;
    }
    if (pendingFlags && slotCount > 4) {
        BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 1);
        for (i = 0; i < slotCount; ++i)
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, i, -1, 3, 1);
        slotCount = 0;
    }
    flagsNow = base->clearFlags;
    if ((flagsNow & 0x10) && (char)base->usesWaterHistory) {
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slotCount, 0x56, 0, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slotCount + 1, 0x57, 0, 1);
        slotCount += 2;
    }
    if (base->clearFlags & 0x20)
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slotCount++, 3, 0, 1);
    BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 1);
    BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
    if (slotCount) {
        do
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, emitted++, -1, 3, 1);
        while (emitted < slotCount);
    }
}
