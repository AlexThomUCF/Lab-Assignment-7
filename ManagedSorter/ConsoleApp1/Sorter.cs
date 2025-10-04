using System;
using UnityEngine;

namespace ManagedSorter
{
    public static class Sorter
    {
        // Sorts the array in ascending order
        public static void SortArray(int[] array)
        {
            Array.Sort(array);
        }
    }
}