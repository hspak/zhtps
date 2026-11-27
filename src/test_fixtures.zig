//! Compile-time byte strings for protocol and boundary tests.

const std = @import("std");

pub fn repeat(comptime pattern: []const u8, comptime count: usize) *const [pattern.len * count]u8 {
    return comptime std.mem.asBytes(&@as([count][pattern.len]u8, @splat(pattern[0..pattern.len].*)));
}
