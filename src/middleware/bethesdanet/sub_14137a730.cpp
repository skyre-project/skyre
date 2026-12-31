// name: BaseFileDownloader::~BaseFileDownloader  // src: GUESS (confidence: medium) (its log text: "BaseFileDownloader: dtor called")
// Ends a download: logs how it went, tells the waiting side the last error, cancels the request that may still run and destroys the parts.
#include "bnet_b_weak_ptr.h"
#include "bnet_support.h"
#include "global_names.h"  // global names

struct ResultLink {  // tells another object how the operation ended
    const void* vtbl;                   // 00
    void* request;                      // 08
    void* target;                       // 10
    void* owner;                        // 18
    long long error;                    // 20
};
struct BaseFileDownloader {
    const void* vtbl;                   // 000
    long long error;                    // 008
    char unk010[8];                     // 010
    const void* vtbl018;                // 018  of the second base class
    char unk020[0xC0];                  // 020
    const void* vtbl0e0;                // 0e0  of a part
    char unk0e8[8];                     // 0e8
    char unk0f0[2][0x18];               // 0f0
    ResultLink link;                    // 120
    const void* vtbl148;                // 148  of the receiver of the data
    msvc::SharedPointer connection;     // 150  a weak pointer
    char unk160[8];                     // 160
    bnet::OwnedPointer callback;        // 168
    char unk178[0x30];                  // 178
    char statistics[0x60];              // 1a8  a ResponseStatistics
    bool hasStatistics;                 // 208
};
static_assert(offsetof(BaseFileDownloader, link) == 0x120 && offsetof(BaseFileDownloader, vtbl148) == 0x148, "BaseFileDownloader layout");
static_assert(offsetof(BaseFileDownloader, callback) == 0x168 && offsetof(BaseFileDownloader, statistics) == 0x1A8, "BaseFileDownloader layout");
static_assert(offsetof(BaseFileDownloader, hasStatistics) == 0x208, "BaseFileDownloader layout");

extern "C" char DAT_141afc010[];  // vtables
extern "C" char DAT_141afc088[];
extern "C" char DAT_141afc098[];
extern "C" char DAT_141afc0c0[];
extern "C" char DAT_141afbfa8[];  // vtables of the parts' base classes
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" int DAT_1420d5020;  // the channel "BDK Network"
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170: logs there
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0: reports there
extern "C" void ResponseStatistics_Log(const void* statistics, void* request, const char* what);  // 14140c0e0: logs the statistics
extern "C" void EmptyFunction_0bd70(void* statistics);  // 14140bd70: destructor
extern "C" void bnet_Subscription_Detach(ResultLink* self);  // 14130a840: passes the error on and lets go of the other side
extern "C" void bnet_AsyncOperationState_Detach_edad0(void* connection);  // 1412edad0: cancels its request
extern "C" void std_vector_dtor_0a340(void* item);  // 14130a340: destructor
extern "C" void CRT_EHVectorDestructorIterator(void* array, size_t size, size_t count, void (*destroy)(void* item));  // 1415a7e5c: destroys an array
extern "C" void bnet_TaskList_dtor(BaseFileDownloader* self);  // 1413825b0: destructor of the base class

extern "C" void sub_14137a730(BaseFileDownloader* self) noexcept {
    self->vtbl = DAT_141afc010;
    self->vtbl018 = DAT_141afc088;
    self->link.vtbl = DAT_141afc098;
    self->vtbl148 = DAT_141afc0c0;
    if (self->hasStatistics)
        ResponseStatistics_Log(self->statistics, self->link.request, "Download");
    self->link.error = self->error;
    bnet_Subscription_Detach(&self->link);
    {
        msvc::LockedPointer connection(&self->connection);
        if (connection.object)
            bnet_AsyncOperationState_Detach_edad0(connection.object);
        bnet::Log(g_bnet_WebSocketJob_CheckReceiveFrame_index, bnet_Log_BDK_Network_f8170, bnet_ReportLog_bdk_network_f81e0, 0, "BaseFileDownloader: dtor called");
    }
    EmptyFunction_0bd70(self->statistics);
    self->callback.Reset();
    if (self->connection.count)
        msvc::ReleaseWeak(self->connection.count);
    self->vtbl148 = DAT_141afbfa8;
    self->link.vtbl = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach(&self->link);
    CRT_EHVectorDestructorIterator(self->unk0f0, sizeof(self->unk0f0[0]), 2, std_vector_dtor_0a340);
    self->vtbl0e0 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor(self);
}
