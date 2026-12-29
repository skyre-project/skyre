// name: ShowHUDNotification  // src: GUESS (confidence: medium) (formats localized text into HUDData, sets type 0x1A, dispatches via UIMessageQueue::AddMessage)
// sub_140936680: formats a localized notification string into a UI message and dispatches it
#include "types/BSSysInfoSystemUtility.h"
#include "types/UIMessageQueue.h"
#include "types/MemoryManager.h"
#include "types/IUIMessageData.h"
#include "types/HUDData.h"
#include <stdint.h>
#include <stddef.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct BSSysInfoSystemUtility;
struct MemoryManager;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" BSSysInfoSystemUtility* BSSysInfoSystemUtility_QInstance(void);  // 14159dfc0
extern "C" long long Localization_ResolveLanguageId(BSSysInfoSystemUtility* self);  // 14159e110

extern "C" const char* DAT_1420acc80;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}

extern "C" void sub_140936680(const char* text /* src: GUESS (medium) */, int payload /* src: GUESS (low) */) {
    TagScope tag(0x46);
    if (!text || !*text)
        return;

    HUDData* msg = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));
    if (!msg)
        return;

    BSSysInfoSystemUtility* langMgr = BSSysInfoSystemUtility_QInstance();  // src: GUESS (medium)
    char msgBuf[0x104];  // src: GUESS (medium) formatted notification text
    if ((unsigned int)Localization_ResolveLanguageId(langMgr) == 8) {
        crt_sprintf_s_18990(msgBuf, 0x104, "%s %s", sDiscoveredText, text);
    } else {
        crt_sprintf_s_18990(msgBuf, 0x104, "%s %s", text, sDiscoveredText);
    }

    size_t textLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) strlen of msgBuf
    do {
        ++textLen;
    } while (msgBuf[textLen] != 0);

    unsigned int reqSize = (unsigned int)textLen + 1;
    char* oldText = msg->text.data;  // src: GUESS (medium) BSString data pointer
    uint16_t capacity = msg->text.capacity;  // src: GUESS (medium) BSString buffer size
    char* curText = oldText;  // src: GUESS (medium)
    char* newText = oldText;  // src: GUESS (medium)
    uint16_t maxLen = 0xFFFF;  // src: GUESS (medium)

    if (reqSize > capacity) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* newAlloc = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, reqSize, 0, false);  // src: GUESS (medium)
        *(void**)&msg->text.data = newAlloc;
        unsigned int newCap32 = newAlloc ? reqSize : 0;  // src: GUESS (medium)
        capacity = (newCap32 <= 0xFFFF) ? (uint16_t)newCap32 : 0xFFFF;
        msg->text.capacity = capacity;
        if (capacity < reqSize)
            reqSize = capacity;
        curText = msg->text.data;
        newText = curText;
    }

    unsigned int copyLen = reqSize - 1;  // src: GUESS (medium)
    if (reqSize > (unsigned int)textLen)
        copyLen = textLen;

    if (curText) {
        if (capacity >= 1) {
            if (curText <= msgBuf || curText > msgBuf + copyLen) {
                if (curText != msgBuf)
                    crt_memcpy_s_0c240(curText, capacity, msgBuf, copyLen);
            } else {
                crt_memmove_s_0c1d0(curText, capacity, msgBuf, copyLen);
            }
            (msg->text.data)[copyLen] = 0;
            if (copyLen <= 0xFFFF)
                maxLen = copyLen;
            msg->text.size = maxLen;
            newText = msg->text.data;
        } else {
            msg->text.size = 0;
        }
        if (oldText != newText && oldText) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldText, false);
        }
    }

    msg->type = 0x1A;
    msg->typeData = payload;
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, msg);
}
