// name: GFxIME_HandleKoreanMessages  // src: GUESS (confidence: medium) (handles the start, end, composition and character messages of the Korean input method; GFxMovieRoot::HandleEvent calls it)
// sub_140e00fc0: Scaleform Korean IME message handler (WM_IME_STARTCOMPOSITION / ENDCOMPOSITION / COMPOSITION / CHAR)
#include "types/GFxMovieRoot.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e00fc0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e00fc0_a2 {
    unsigned char _pad_0[0x4];
    unsigned int eventType;                 // 04  src: GUESS (low)
    unsigned int message;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long wParam;           // 10  src: GUESS (medium)
    unsigned long long lParam;           // 18  src: GUESS (medium)
    unsigned long long hwnd;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e00fc0_a2) == 0x28, "Struct_140e00fc0_a2 layout");
}

namespace {
struct RefObj {
    void** vtable;
    uint32_t refCount;
};
}

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(RefObj* p);  // 140cf3270
extern "C" void GFxLogBase_LogError_FromSubobject(char* p, void* a, ...);  // 140d4c270
extern "C" long long* GFxMovieRoot_GetFocusedCharacter(char* self, long long* outResult, unsigned int a3);  // 140e00f30

extern "C" unsigned int sub_140e00fc0(GFxMovieRoot* movieRoot /* src: GUESS (medium) */, Struct_140e00fc0_a2* imeEvent /* src: GUESS (medium) */) {
    if (movieRoot->Imm32Dll_hImm32 == nullptr) {
        uint32_t errCode = movieRoot->Imm32Dll_ErrorCode;
        if (errCode != 0) {
            char* stateBag = (char*)&movieRoot->unk10;
            RefObj* log = (*reinterpret_cast<RefObj* (**)(char*, uint32_t)>(*reinterpret_cast<uintptr_t*>(stateBag) + 0x18))(stateBag, 4);
            if (log) {
                RefCountImpl_Release(log);
                GFxLogBase_LogError_FromSubobject(
                    reinterpret_cast<char*>(log) + 0x18,
                    "Error: IMM32.DLL is not available, error code = 0x%X\n",
                    errCode);
            }
            movieRoot->Imm32Dll_ErrorCode = 0;
        }
        return 0;
    }

    if (imeEvent->eventType == 1)
        return 0;

    uint64_t hwnd = imeEvent->hwnd;
    if (static_cast<uint16_t>(reinterpret_cast<uintptr_t>(GetKeyboardLayout(0))) != 0x0412)
        return 0;

    uint32_t msg = imeEvent->message;
    RefObj* tf = nullptr;

    switch (msg) {
    case 0x10D: {
        RefObj* volatile ch = nullptr;
        GFxMovieRoot_GetFocusedCharacter((char*)movieRoot, reinterpret_cast<long long*>(const_cast<RefObj**>(&ch)), 0);
        tf = ch;
        if (!tf)
            return 2;
        if ((*reinterpret_cast<uint32_t (**)(RefObj*)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x160))(tf) == 4) {
            ++tf->refCount;
            tf = ch;
            if ((*reinterpret_cast<uint8_t (**)(RefObj*)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x328))(tf)) {
                uintptr_t vt = reinterpret_cast<uintptr_t>(tf->vtable);
                uint64_t endIdx = (*reinterpret_cast<uint64_t (**)(RefObj*)>(vt + 0x308))(tf);
                uint64_t beginIdx = (*reinterpret_cast<uint64_t (**)(RefObj*)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x300))(tf);
                (*reinterpret_cast<void (**)(RefObj*, const wchar_t*, uint64_t, uint64_t, uint64_t)>(vt + 0x320))(
                    tf, L"", beginIdx, endIdx, ~0ULL);
                (*reinterpret_cast<void (**)(RefObj*)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x330))(tf);
            }
            GRefCountNTSImpl_Release(tf);
        }
        GRefCountNTSImpl_Release(tf);
        return 2;
    }

    case 0x10E: {
        RefObj* volatile ch = nullptr;
        GFxMovieRoot_GetFocusedCharacter((char*)movieRoot, reinterpret_cast<long long*>(const_cast<RefObj**>(&ch)), 0);
        tf = ch;
        if (!tf)
            return 2;
        if ((*reinterpret_cast<uint32_t (**)(RefObj*)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x160))(tf) == 4) {
            ++tf->refCount;
            tf = ch;
            if ((*reinterpret_cast<uint8_t (**)(RefObj*)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x328))(tf)) {
                (*reinterpret_cast<void (**)(RefObj*, bool)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x318))(tf, false);
                (*reinterpret_cast<void (**)(RefObj*)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x338))(tf);
            }
            GRefCountNTSImpl_Release(tf);
        }
        GRefCountNTSImpl_Release(tf);
        return 2;
    }

    case 0x10F: {
        RefObj* volatile ch = nullptr;
        GFxMovieRoot_GetFocusedCharacter((char*)movieRoot, reinterpret_cast<long long*>(const_cast<RefObj**>(&ch)), 0);
        tf = ch;
        if (!tf)
            return 2;
        if ((*reinterpret_cast<uint32_t (**)(RefObj*)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x160))(tf) == 4) {
            ++tf->refCount;
            tf = ch;
            if ((*reinterpret_cast<uint8_t (**)(RefObj*)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x328))(tf)) {
                uint64_t lParam = imeEvent->lParam;
                uint64_t wParam = imeEvent->wParam;
                if ((lParam & 0x800) != 0) {
                    typedef uint64_t (*ImmGetContextFn)(uint64_t);
                    typedef int32_t (*ImmGetCompositionStringWFn)(uint64_t, uint32_t, wchar_t*, uint32_t);
                    typedef void (*ImmReleaseContextFn)(uint64_t, uint64_t);

                    ImmGetContextFn pImmGetContext = (ImmGetContextFn)movieRoot->Imm32Dll_ImmGetContextPtr;
                    uint64_t himc = pImmGetContext ? pImmGetContext(hwnd) : 0;

                    ImmGetCompositionStringWFn pGetComp = (ImmGetCompositionStringWFn)movieRoot->Imm32Dll_ImmGetCompositionStringWPtr;
                    uint32_t byteLen = 0;
                    if (pGetComp) {
                        byteLen = pGetComp(himc, 0x800, nullptr, 0);
                        pGetComp = (ImmGetCompositionStringWFn)movieRoot->Imm32Dll_ImmGetCompositionStringWPtr;
                    }

                    wchar_t compStr[20];
                    if (!pGetComp || static_cast<uint32_t>(pGetComp(himc, 0x800, compStr, byteLen) + 2) > 1u) {
                        uint64_t charLen = static_cast<uint64_t>(byteLen) >> 1;
                        compStr[charLen] = 0;
                        (*reinterpret_cast<void (**)(RefObj*, bool)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x318))(tf, false);
                    }

                    ImmReleaseContextFn pImmReleaseContext = (ImmReleaseContextFn)movieRoot->Imm32Dll_ImmReleaseContextPtr;
                    if (pImmReleaseContext)
                        pImmReleaseContext(hwnd, himc);

                    (*reinterpret_cast<void (**)(RefObj*, const wchar_t*, uint64_t)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x348))(
                        tf, compStr, ~0ULL);
                }

                if ((lParam & 0x2000) != 0 && (lParam & 0x4000) != 0) {
                    wchar_t inStr[2];
                    inStr[0] = wParam;
                    inStr[1] = 0;
                    (*reinterpret_cast<void (**)(RefObj*, bool)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x318))(tf, true);
                    uint64_t caretPos = (*reinterpret_cast<uint64_t (**)(RefObj*)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x2F8))(tf);
                    (*reinterpret_cast<void (**)(RefObj*, uint64_t)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x358))(tf, caretPos);
                    (*reinterpret_cast<void (**)(RefObj*, const wchar_t*, uint64_t)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x350))(
                        tf, inStr, 1ULL);
                    (*reinterpret_cast<void (**)(RefObj*, uint32_t)>(reinterpret_cast<uintptr_t>(tf->vtable) + 0x370))(tf, 0);
                }
            }
            GRefCountNTSImpl_Release(tf);
        }
        GRefCountNTSImpl_Release(tf);
        return 2;
    }

    case 0x286:
        return 2;

    default:
        return 0;
    }
}
