// win_macro_names.h -- engine methods whose names windows.h defines as macros (PostMessage becomes PostMessageA).
// SPDX-License-Identifier: GPL-3.0-or-later
//
// Include it after windows.h and after the class headers, in a file that calls such a method and not the Windows function of that name.
#pragma once
#undef PostMessage
#undef GetForm
