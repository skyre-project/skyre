// name: SendHUDMessage::ShowHUDMessage  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140991a30 -- rate-limited message emit.  void f(const char* text, void* ctx, bool dedupe)
//   Under an allocation-tag scope (TLS +0x768 := 0x46); requires the three globals DAT_14219e5c0/DAT_1421a05c0/DAT_1421a05c8.
//   If `dedupe`: 8-entry static cache {hash, timestamp} (retail's DAT_143258b80, guard DAT_143258bc0, zero-filled, no atexit):
//     now = ((Struct_140991a30_DAT_14219e5c0*)DAT_14219e5c0)->unk1A0; h = sub_140ce2240(&h, text, 0);
//     for each slot: expired (hash && now - time > 5000) -> cleared; matching hash -> suppress; last empty slot remembered;
//     suppressed -> return;  else record {h, now} in the remembered empty slot (if any).
//   Then, if the log-enable byte DAT_1420bc2c8 is set: when `text` is non-empty emit sub_1401b47f0(DAT_1421a05c0,
//   DAT_1421a05c8+0xa0, 0, sub_14098dab0(1, text)); finally sub_1409920a0(ctx).
#include "types/InterfaceStrings.h"
#include "types/Struct_140985840.h"
#include "types/Struct_1401bb0c0.h"
#include "types/UIMessageQueue.h"
#include "mem_tag_scope_core_tls.h"
#include "global_names.h"  // global names

namespace {
// Struct_140991a30_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140991a30_DAT_14219e5c0 {
    unsigned char _pad_0[0x1A0];
    int currentTime;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140991a30_DAT_14219e5c0) == 0x1A4, "Struct_140991a30_DAT_14219e5c0 layout");
}
struct InterfaceStrings;
extern "C" {
extern long long DAT_14219e5c0;
extern UIMessageQueue* DAT_1421a05c0;
extern InterfaceStrings* DAT_1421a05c8;
extern char DAT_1420bc2c8;
void BSCRC32_GenerateCRC_e2240(unsigned*, const char*, int);
long long HUDData_CreateHUDData_8dab0(int, const char*);
void UIUtils_PlayMenuSound_920a0(void*);
}
// retail's thread-safe static cache: object DAT_143258b80 (0x40 bytes, zero-filled), guard DAT_143258bc0, no atexit
extern "C" char DAT_143258b80[];
extern "C" int DAT_143258bc0;
extern "C" __declspec(thread) int boot_tls2a08;  // CRT _Init_thread_epoch
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac: _Init_thread_footer
namespace {
struct Entry {
    unsigned hash, time;
};
struct Cache {
    Entry e[8];
};
}
extern "C" void sub_140991a30(const char* text /* src: GUESS (high) */, Struct_1401bb0c0* ctx /* src: GUESS (medium) */, bool dedupe /* src: GUESS (high) */) {
    TagScope7 scope(0x46);  // src: GUESS (medium) (RAII allocation-tag scope)
    if (UI_pInstance != 0 && g_pUIMessageQueue != 0 && g_pInterfaceStrings != 0) {
        bool emit = true;  // src: GUESS (high) (cleared when a duplicate is found)
        if (dedupe) {
            if (SendHUDMessage_ShowHUDMessage_guard > boot_tls2a08) {
                crt_Init_thread_header(&SendHUDMessage_ShowHUDMessage_guard);
                if (SendHUDMessage_ShowHUDMessage_guard == -1) {
                    for (int i = 0; i < 8; ++i) ((unsigned long long*)SendHUDMessage_ShowHUDMessage_static_data)[i] = 0;  // src: GUESS (low) (slot index)
                    crt_Init_thread_footer(&SendHUDMessage_ShowHUDMessage_guard);
                }
            }
            Cache& cache = *reinterpret_cast<Cache*>(SendHUDMessage_ShowHUDMessage_static_data);  // src: GUESS (high)
            int now = ((Struct_140991a30_DAT_14219e5c0*)UI_pInstance)->currentTime;  // src: GUESS (medium) (frame clock)
            unsigned h;  // src: GUESS (medium) (text hash)
            BSCRC32_GenerateCRC_e2240(&h, text, 0);
            unsigned freeIdx = -1;  // src: GUESS (high) (last empty slot)
            for (unsigned i = 0; i < 8; ++i) {  // src: GUESS (low) (slot index)
                unsigned eh = cache.e[i].hash;  // src: GUESS (high)
                if (eh == 0 || (unsigned)(now - cache.e[i].time) <= 0x1388) {
                    if (eh == h) emit = false;
                } else {
                    *(unsigned long long*)&cache.e[i] = 0;  // expire slot after 5000 units
                    eh = 0;
                    if (h == 0) emit = false;  // retail compares the cleared slot's hash (0) with h too
                }
                if (eh == 0) freeIdx = i;
            }
            if (!emit) return;
            if (freeIdx != (unsigned)-1) {
                cache.e[freeIdx].hash = h;
                cache.e[freeIdx].time = now;
            }
        }
        InterfaceStrings* hudSink = g_pInterfaceStrings;  // src: GUESS (low) (object whose +0xa0 is passed on)
        UIMessageQueue* msgQueue = g_pUIMessageQueue;  // src: GUESS (medium) (UIMessageQueue, first arg of AddMessage)
        if (bShowHUDMessages_Interface != 0) {  // log-enable byte
            if (text != 0 && *text != 0)
                msgQueue->AddMessage(&*(uint64_t*)&hudSink->hudMenu.data, 0, (IUIMessageData*)HUDData_CreateHUDData_8dab0(1, text));
            UIUtils_PlayMenuSound_920a0(ctx);  // PlaySound
        }
    }
}
