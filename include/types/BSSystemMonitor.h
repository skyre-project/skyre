// BSSystemMonitor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/BSSystemMonitor/BSSystemMonitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSSystemMonitor {
    SKD_METHOD long long Destroy();                     // sub_141594350
    SKD_METHOD unsigned long SendScreenshot(int dimX /* src: GUESS (confidence: low) */, int dimY /* src: GUESS (confidence: low) */, char* srcPixels /* src: GUESS (confidence: medium) */); // sub_1415943b0
    SKD_METHOD unsigned long SendClientMessage(void* request__p); // sub_1415945b0
    SKD_METHOD void SendClientMemOpMessage(int code /* src: GUESS (confidence: low) */, void* data0__p, void* data1__p, int data2 /* src: GUESS (confidence: low) */); // sub_141594640
    SKD_METHOD unsigned long SendMemoryCapture();       // sub_1415947b0
    static SKD_METHOD long long StartTimer(int aeTimerC /* name src: FO4_PDB */); // sub_141594850
    static SKD_METHOD long long StopTimer(int aeTimerC /* name src: FO4_PDB */); // sub_1415948a0
    static SKD_METHOD long long PauseTimer(int aeTimerC /* name src: FO4_PDB */); // sub_141594920
    static SKD_METHOD long long ResumeTimer(int slot /* src: GUESS (confidence: medium) */); // sub_141594970
    SKD_METHOD int CreateThreads();                     // sub_141594a20
    SKD_METHOD void TerminateThreads();                 // sub_141594a90
    SKD_METHOD unsigned long long ProcessSocketBuffer(void* cursor__p, size_t totalBytes /* src: GUESS (confidence: medium) total byte count */); // sub_141594ad0
    SKD_METHOD void ProcessClientMessage(void* message__p); // sub_141594b50
    SKD_METHOD unsigned char DoSocketThreadProc();      // sub_141595200
    SKD_METHOD void DoMemOpsThreadProc();               // sub_1415954f0
    SKD_METHOD void* Construct_1415940b0();             // sub_1415940b0
    SKD_METHOD void* Construct_141596410();             // sub_141596410
    SKD_METHOD __int64 Construct_141596460();           // sub_141596460
    SKD_METHOD long long SetVersionString(const char* str /* src: GUESS (medium) */); // sub_141594560

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* clientMemOpMessageEvent;           // 08  // src: FO4_PDB (confidence: medium) (BSSystemMonitor::ClientMemOpMessageEvent)
    void* messageAvailEvent;                 // 10  // src: FO4_PDB (confidence: medium) (BSSystemMonitor::MessageAvailEvent)
    void* threadSocket;                      // 18  // src: FO4_PDB (confidence: high) BSSystemMonitor::ThreadSocket (initialized and given priority first in CreateThreads in both games)
    unsigned char _pad_20[0x40];
    uint8_t threadSocketThreadIsActive;      // 60  // src: FO4_PDB (confidence: high) BSSystemMonitor::ThreadSocket.bThreadIsActive (socket thread procedure runs and loops only while it is set)
    unsigned char _pad_61[0x7];
    void* threadSocketMonitor;               // 68  // src: FO4_PDB (confidence: high) BSSystemMonitor::ThreadSocket.pMonitor (set to the monitor itself in the constructor, inside the socket thread)
    void* socket;                            // 70  // src: FO4_PDB (confidence: high) BSSystemMonitor::Socket (every message is sent through it under the send lock)
    unsigned char _pad_78[0x10];
    uint32_t socketSendLock;                 // 88  // src: FO4_PDB (confidence: high) BSSystemMonitor::SocketSendLock (lock taken around each send in the three send functions)
    unsigned char _pad_8C[0x4];
    unsigned char versionString[0x8];        // 90  // src: FO4_PDB (confidence: high) BSSystemMonitor::VersionString (string set by SetVersionString and initialized with a default text)
    void* threadMemOps;                      // 98  // src: FO4_PDB (confidence: medium) (BSSystemMonitor::ThreadMemOps)
    unsigned char _pad_A0[0x40];
    uint8_t unkE0;                           // E0
    unsigned char _pad_E1[0x7];
    void* unkE8;                             // E8
    unsigned char unkF0[0x10];               // F0
    uint64_t unk100;                         // 100
    uint32_t unk108;                         // 108
    unsigned char _pad_10C[0x4];
    uint64_t unk110;                         // 110
    uint64_t unk118;                         // 118
    uint64_t unk120;                         // 120
    uint32_t unk128;                         // 128
    unsigned char _pad_12C[0x87FC4];
    unsigned char unk880F0[0x4000];     // 880F0  src: SHAPE (its address only)
    unsigned int unk8C0F0;              // 8C0F0
    unsigned char _pad_8C0F4[0x4];
    unsigned int unk8C0F8;              // 8C0F8
    unsigned char _pad_8C0FC[0x4];
    unsigned char memOpMessageQueue[0x4010]; // 8C100  src: SHAPE (its address only)  // src: GUESS (confidence: medium) (lockless queue asked for the next message entry)
    bool sendMemOpMessages;                  // 90110  // src: FO4_PDB (confidence: high) BSSystemMonitor::bSendMemOpMessages (same message case: sets both events and the memory thread priority)
    bool unk90111;                           // 90111
};
static_assert(offsetof(BSSystemMonitor, unk90111) == 0x90111, "BSSystemMonitor layout");
