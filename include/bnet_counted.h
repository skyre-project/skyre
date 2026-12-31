// bnet_counted.h -- objects of the client library that count how many of them exist and tell the log when one goes away.
// src: EXE (the texts "Player was destroyed (%zu left)", "User was destroyed (%zu left)"); the steps: what the code does
#pragma once
#include "bnet_request.h"

extern "C" char DAT_141ae7ab0[];                // vtables of Player and of its base class
extern "C" char DAT_141ae7aa8[];
extern "C" volatile long long DAT_1433513f8;    // the number of players

namespace bnet {

// The object that is going away still counts here, so the number of those left is one less.
__forceinline void LogDestruction(const char* text, const volatile long long& count) {
    if (bnet_Logger_IsMuted(DAT_1420d5040, 0))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(DAT_1420d5040) <= 0)
        bnet_Log_BDK_Internal(0, text, count - 1);
    if (bnet_Logger_GoesToReport(0, DAT_1420d5040))
        bnet_ReportLog_bdk_internal(0, text, count - 1);
}

struct Player {
    const void* vtbl;             // 00
    char unk08[8];                // 08
    msvc::SharedPointer session;  // 10
};
static_assert(sizeof(Player) == 0x20, "bnet Player layout");

__forceinline void DestroyPlayer(Player* self) {
    self->vtbl = DAT_141ae7ab0;
    LogDestruction("Player was destroyed (%zu left)", DAT_1433513f8);
    if (self->session.count)
        self->session.count->Release();
    self->vtbl = DAT_141ae7aa8;
    _InterlockedExchangeAdd64(&DAT_1433513f8, -1);
}

}  // namespace bnet
