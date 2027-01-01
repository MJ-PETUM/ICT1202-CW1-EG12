# Pseudocode

START

OUTPUT "Water Billing System"
OUTPUT "Sun_Rise_Rentals"
OUTPUT "Group E-G12"

INPUT waterUsed

IF waterUsed is not a whole number
    OUTPUT "Invalid water input"
    STOP
END IF

IF waterUsed < 0 OR waterUsed > 500
    OUTPUT "Water used must be between 0 and 500"
    STOP
END IF

INPUT sewer

IF sewer is not a whole number
    OUTPUT "Invalid sewer input"
    STOP
END IF

IF sewer != 0 AND sewer != 1
    OUTPUT "Sewer answer must be 1 or 0"
    STOP
END IF

IF waterUsed <= 10
    rate = 2500
    band = 1
ELSE IF waterUsed <= 30
    rate = 3000
    band = 2
ELSE
    rate = 3500
    band = 3
END IF

waterCharge = waterUsed * rate

IF sewer = 1
    surcharge = waterCharge * 20 / 100
ELSE
    surcharge = 0
END IF

total = waterCharge + surcharge

OUTPUT "Water used", waterUsed, "m3"
OUTPUT "Band", band
OUTPUT "Rate per m3", rate, "UGX"
OUTPUT "Water charge", waterCharge, "UGX"
OUTPUT "Sewer surcharge", surcharge, "UGX"
OUTPUT "Total bill", total, "UGX"

IF waterUsed > 0
    averageCost = total / waterUsed
    OUTPUT "Average cost per m3", averageCost, "UGX"
ELSE
    OUTPUT "No water used"
END IF

IF band = 3
    OUTPUT "High water use"
END IF

END
END IF

END
