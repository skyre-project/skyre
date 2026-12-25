// name: bnet::ConnectionManager::FindProvider  // src: GUESS (confidence: medium) (its message: "No connection provider running on requested thread found")
// Finds the part of the connection provider that runs on a thread. Without one it warns and takes the first provider.
#include "bnet_support.h"
#include "global_names.h"  // global names

struct ProviderPart;
struct Provider {
    char unk0000[0x180];                // 0000
    char part[0x82CC];                  // 0180
    unsigned threadId;                  // 844c
    bool isRunning;                     // 8450  threadId is valid
    char unk8451[0x247];                // 8451
};
static_assert(offsetof(Provider, threadId) == 0x844C && sizeof(Provider) == 0x8698, "Provider layout");
struct ConnectionManager {
    char unk0000[0xB480];               // 0000
    size_t providerCount;               // b480
    Provider* providers;                // b488
};
static_assert(offsetof(ConnectionManager, providers) == 0xB488, "ConnectionManager layout");
extern "C" int DAT_1420d5020;  // the log channel's number, "BDK Network"
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170: log
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0: report, the same channel
extern "C" bool sub_141385d50(const unsigned* threadId, const unsigned* other);  // the same thread

extern "C" ProviderPart* sub_1413477c0(ConnectionManager* self, unsigned threadId) {
    unsigned running = 0;  // retail does not set it, and compares the last one again when a provider does not run
    Provider* last = self->providers + self->providerCount;
    for (Provider* provider = self->providers; provider != last; ++provider) {
        if (provider->isRunning)
            running = provider->threadId;
        unsigned candidate = running;
        if (sub_141385d50(&candidate, &threadId))
            return (ProviderPart*)provider->part;
    }
    bnet::Log(g_bnet_WebSocketJob_CheckReceiveFrame_index, bnet_Log_BDK_Network_f8170, bnet_ReportLog_bdk_network_f81e0, 4, "No connection provider running on requested thread found");
    return (ProviderPart*)self->providers->part;
}
