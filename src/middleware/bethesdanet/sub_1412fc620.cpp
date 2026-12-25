// name: bnet::FindClientCertificate  // src: GUESS (confidence: medium) (its message: "Unable to open certificate context")
// Looks for the client's certificate by its subject, in the user's own store or in the one that the library was given. Null with an error
// if there is none.
#include <windows.h>
#include <wincrypt.h>
#include "bnet_b_fixed_string.h"
#include "bnet_wide_string.h"
#include "global_names.h"  // global names

struct Library {
    char unk0000[0xDA28];               // 0000
    HCERTSTORE certificateStore;        // da28
};
static_assert(offsetof(Library, certificateStore) == 0xDA28, "Library layout");
struct Settings {
    char unk0000[0x16A8];               // 0000
    char certificateSubject[128];       // 16a8
    bool usesSystemStore;               // 1728
};
static_assert(offsetof(Settings, usesSystemStore) == 0x1728, "Settings layout");
using Subject = bnet::WideString<128>;
constexpr long long kNoCertificate = 0x2000000000019;
extern "C" int DAT_1420d5020;  // the log channel's number, "BDK Network"
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170: log
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0: report, the same channel
extern "C" Settings* bnet_GetLibrarySettings();  // 1412fc810
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Assign_fd9f0(Subject* self, const char* text, size_t size);  // 1412fd9f0: assigns narrow characters

extern "C" PCCERT_CONTEXT sub_1412fc620(Library* self, long long* error) {
    bool usesSystemStore = bnet_GetLibrarySettings()->usesSystemStore;
    HCERTSTORE store = self->certificateStore;
    if (usesSystemStore) {
        store = CertOpenSystemStoreA(0, "MY");
    } else if (!store) {
        *error = kNoCertificate;
        return nullptr;
    }
    const char* narrowSubject = bnet_GetLibrarySettings()->certificateSubject;
    Subject subject;
    bnet::SetEmpty((bnet::Vector<wchar_t>*)&subject);
    subject.Clear();
    FixedString_Assign_fd9f0(&subject, narrowSubject, bnet_StringLength(narrowSubject) + 1);
    PCCERT_CONTEXT certificate =
        CertFindCertificateInStore(store, X509_ASN_ENCODING | PKCS_7_ASN_ENCODING, 0, CERT_FIND_SUBJECT_STR_W, subject.Get(), nullptr);
    if (usesSystemStore)
        CertCloseStore(store, 0);
    if (!certificate) {
        bnet::Log(g_bnet_WebSocketJob_CheckReceiveFrame_index, bnet_Log_BDK_Network_f8170, bnet_ReportLog_bdk_network_f81e0, 4, "Unable to open certificate context");
        *error = kNoCertificate;
    }
    if (subject.first)
        bnet::Free(subject.first);
    return certificate;
}
