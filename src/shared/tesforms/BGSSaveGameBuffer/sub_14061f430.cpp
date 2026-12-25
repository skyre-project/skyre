// name: BGSSaveLoadHeader::GetFileCreationDate  // src: FO4_PDB (?GetFileCreationDate@BGSSaveLoadHeader@@SAXAEAU_FILETIME@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 9.6)
// Gets local time as FILETIME into lpFileTime (GetLocalTime -> SystemTimeToFileTime -> LocalFileTimeToFileTime).
#include <windows.h>

extern "C" BOOL sub_14061f430(LPFILETIME lpFileTime) {
    SYSTEMTIME SystemTime;
    FILETIME FileTime;
    GetLocalTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    return LocalFileTimeToFileTime(&FileTime, lpFileTime);
}
